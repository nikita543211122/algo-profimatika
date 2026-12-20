from collections import deque
import sys


def count_at_most(a, k):
    if k < 0:
        return 0
    mins, maxs = deque(), deque()
    left = ans = 0
    for right, x in enumerate(a):
        while mins and a[mins[-1]] >= x:
            mins.pop()
        mins.append(right)
        while maxs and a[maxs[-1]] <= x:
            maxs.pop()
        maxs.append(right)

        while a[maxs[0]] - a[mins[0]] > k:
            if mins[0] == left:
                mins.popleft()
            if maxs[0] == left:
                maxs.popleft()
            left += 1
        ans += right - left + 1
    return ans


if __name__ == "__main__":
    read = sys.stdin.buffer.readline
    for _ in range(int(read())):
        n, low, high = map(int, read().split())
        a = list(map(int, read().split()))
        print(count_at_most(a, high) - count_at_most(a, low - 1))
