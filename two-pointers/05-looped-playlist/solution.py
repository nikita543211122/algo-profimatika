def solve(a, p):
    n = len(a)
    total = sum(a)
    cycles, need = divmod(p, total)
    if need == 0:
        return 1, cycles * n

    left = current = start = 0
    best = n
    for right in range(2 * n):
        current += a[right % n]
        while current >= need:
            length = right - left + 1
            if length < best:
                best = length
                start = left % n
            current -= a[left % n]
            left += 1
    return start + 1, cycles * n + best


if __name__ == "__main__":
    n, p = map(int, input().split())
    a = list(map(int, input().split()))
    print(*solve(a, p))
