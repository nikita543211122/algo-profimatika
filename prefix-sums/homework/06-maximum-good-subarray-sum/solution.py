n, k = map(int, input().split())
a = list(map(int, input().split()))
best = {}
pref = 0
ans = None

for x in a:
    if x not in best or pref < best[x]:
        best[x] = pref
    pref += x
    for need in (x - k, x + k):
        if need in best:
            cur = pref - best[need]
            if ans is None or cur > ans:
                ans = cur

print(0 if ans is None else ans)
