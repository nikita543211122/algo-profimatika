n = int(input())
a = list(map(int, input().split()))
first = {0: 0}
pref = 0
ans = 0

for i in range(1, n + 1):
    pref += 1 if a[i - 1] > 8 else -1
    if pref > 0:
        ans = i
    elif pref - 1 in first:
        ans = max(ans, i - first[pref - 1])
    if pref not in first:
        first[pref] = i

print(ans)
