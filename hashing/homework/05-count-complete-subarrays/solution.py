n = int(input())
a = list(map(int, input().split()))
need = len(set(a))
cnt = {}
l = 0
ans = 0

for r in range(n):
    cnt[a[r]] = cnt.get(a[r], 0) + 1
    while len(cnt) == need:
        ans += n - r
        cnt[a[l]] -= 1
        if cnt[a[l]] == 0:
            del cnt[a[l]]
        l += 1

print(ans)
