import sys

input = sys.stdin.readline
t = int(input())
for _ in range(t):
    n = int(input())
    s = input().strip()
    cnt = {0: 1}
    pref = 0
    ans = 0
    for c in s:
        pref += int(c) - 1
        ans += cnt.get(pref, 0)
        cnt[pref] = cnt.get(pref, 0) + 1
    print(ans)
