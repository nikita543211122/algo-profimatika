from random import randrange


class Solution:
    def distinctEchoSubstrings(self, text: str) -> int:
        mod1 = 1_000_000_007
        mod2 = 1_000_000_009
        base1 = randrange(256, mod1 - 1)
        base2 = randrange(256, mod2 - 1)

        n = len(text)
        prefix1, prefix2 = [0] * (n + 1), [0] * (n + 1)
        power1, power2 = [1] * (n + 1), [1] * (n + 1)
        for i, letter in enumerate(text):
            code = ord(letter) - ord("a") + 1
            prefix1[i + 1] = (prefix1[i] * base1 + code) % mod1
            prefix2[i + 1] = (prefix2[i] * base2 + code) % mod2
            power1[i + 1] = power1[i] * base1 % mod1
            power2[i + 1] = power2[i] * base2 % mod2

        answer = 0
        for length in range(1, n // 2 + 1):
            seen = set()
            scale1, scale2 = power1[length], power2[length]
            for left in range(n - 2 * length + 1):
                middle = left + length
                right = middle + length
                first1 = (prefix1[middle] - prefix1[left] * scale1) % mod1
                second1 = (prefix1[right] - prefix1[middle] * scale1) % mod1
                if first1 == second1:
                    first2 = (prefix2[middle] - prefix2[left] * scale2) % mod2
                    second2 = (prefix2[right] - prefix2[middle] * scale2) % mod2
                    if first2 == second2:
                        seen.add((first1, first2))
            answer += len(seen)

        return answer
