import sys


def solve(s, k):
    left = errors = ans = 0
    for right in range(len(s)):
        errors += s[right] == "x"
        while errors > k:
            errors -= s[left] == "x"
            left += 1
        ans = max(ans, right - left + 1)
    return ans


if __name__ == "__main__":
    read = sys.stdin.readline
    for _ in range(int(read())):
        n, k = map(int, read().split())
        print(solve(read().strip(), k))
