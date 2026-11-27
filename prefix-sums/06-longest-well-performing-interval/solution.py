class Solution:
    def longestWPI(self, hours: list[int]) -> int:
        first = {0: 0}
        prefix = 0
        answer = 0

        for r, day in enumerate(hours, start=1):
            prefix += 1 if day > 8 else -1
            if prefix > 0:
                answer = max(answer, r)
            else:
                left = first.get(prefix - 1)
                if left is not None:
                    answer = max(answer, r - left)
            first.setdefault(prefix, r)

        return answer
