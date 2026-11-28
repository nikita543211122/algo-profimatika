s = input().encode()
h = 0
mod = 10**9 + 7
for x in s:
    h = (h * 257 + x + 1) % mod
print(h)
