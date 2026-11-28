n, l, r = map(int, input().split())
d = [0] * 52
for _ in range(n):
    x, y = map(int, input().split())
    d[x] += 1
    d[y + 1] -= 1

cur = 0
ok = True
for i in range(1, r + 1):
    cur += d[i]
    if i >= l and cur == 0:
        ok = False
        break

print("YES" if ok else "NO")
