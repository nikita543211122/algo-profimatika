s = input()
n = len(s)
prev = [-1] * 26
last = [-1] * 26
ans = 0

for i in range(n):
    c = ord(s[i]) - ord('A')
    ans += (last[c] - prev[c]) * (i - last[c])
    prev[c] = last[c]
    last[c] = i

for c in range(26):
    ans += (last[c] - prev[c]) * (n - last[c])

print(ans)
