for _ in range(int(input())):
    n = int(input())
    a = sorted(map(int, input().split()))
    for i in range(n - 2, -1, -1):
        if a[i] < a[-1]:
            print(a[i])
            break
