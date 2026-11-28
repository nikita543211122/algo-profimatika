s = input().strip()
code = {'A': 0, 'C': 1, 'G': 2, 'T': 3}
mask = (1 << 20) - 1
cnt = {}
ans = []
h = 0

for i in range(len(s)):
    h = ((h << 2) | code[s[i]]) & mask
    if i >= 9:
        cnt[h] = cnt.get(h, 0) + 1
        if cnt[h] == 2:
            ans.append(s[i - 9:i + 1])

print(len(ans))
for x in ans:
    print(x)
