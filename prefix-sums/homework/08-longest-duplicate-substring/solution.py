def check(length):
    seen = {}
    for i in range(n - length + 1):
        cur = (h[i + length] - h[i] * pw[length]) & mask
        if cur in seen:
            for p in seen[cur]:
                if s[p:p + length] == s[i:i + length]:
                    return i
            seen[cur].append(i)
        else:
            seen[cur] = [i]
    return -1


s = input().strip()
n = len(s)
base = 911382323
mask = (1 << 64) - 1
h = [0] * (n + 1)
pw = [1] * (n + 1)
for i in range(n):
    h[i + 1] = (h[i] * base + ord(s[i]) - ord('a') + 1) & mask
    pw[i + 1] = (pw[i] * base) & mask

l, r = 1, n - 1
start, length = 0, 0
while l <= r:
    m = (l + r) // 2
    p = check(m)
    if p != -1:
        start, length = p, m
        l = m + 1
    else:
        r = m - 1

print(s[start:start + length])
