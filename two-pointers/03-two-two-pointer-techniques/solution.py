import sys


def solve(a, s0, s1):
    n = len(a)
    limits = [s0, s1]
    sums = [0, 0]
    diff = [0] * (n + 2)
    left = 0
    for right, x in enumerate(a):
        sums[x % 2] += x
        while sums[0] > limits[0] or sums[1] > limits[1]:
            y = a[left]
            sums[y % 2] -= y
            left += 1
        length = right - left + 1
        diff[1] += 1
        diff[length + 1] -= 1

    for i in range(1, n + 1):
        diff[i] += diff[i - 1]
    return diff[1:n + 1]


if __name__ == "__main__":
    read = sys.stdin.buffer.readline
    for _ in range(int(read())):
        n, s0, s1 = map(int, read().split())
        a = list(map(int, read().split()))
        print(*solve(a, s0, s1))
