n, k = map(int, input().split())
a = list(map(int, input().split()))
p = a.index(k)
cnt = {0: 1}
bal = 0
for i in range(p - 1, -1, -1):
    bal += 1 if a[i] > k else -1
    cnt[bal] = cnt.get(bal, 0) + 1

ans = 0
bal = 0
for i in range(p, n):
    if a[i] != k:
        bal += 1 if a[i] > k else -1
    ans += cnt.get(-bal, 0) + cnt.get(1 - bal, 0)

print(ans)
