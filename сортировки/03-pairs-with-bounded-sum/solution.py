for _ in range(int(input())):
    n, s = map(int, input().split())
    a = sorted(map(int, input().split()))
    left, right = 0, n - 1
    count = 0
    while left < right:
        if a[left] + a[right] <= s:
            count += right - left
            left += 1
        else:
            right -= 1
    print(count)
