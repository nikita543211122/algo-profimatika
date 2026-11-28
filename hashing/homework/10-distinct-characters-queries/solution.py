import sys

input = sys.stdin.readline
s = input().strip()
n = len(s)
size = 1
while size < n:
    size *= 2
tree = [0] * (2 * size)
for i in range(n):
    tree[size + i] = 1 << (ord(s[i]) - ord('a'))
for i in range(size - 1, 0, -1):
    tree[i] = tree[2 * i] | tree[2 * i + 1]

q = int(input())
ans = []
for _ in range(q):
    t, x, y = input().split()
    if t == "1":
        p = size + int(x) - 1
        tree[p] = 1 << (ord(y) - ord('a'))
        p //= 2
        while p:
            tree[p] = tree[2 * p] | tree[2 * p + 1]
            p //= 2
    else:
        l = size + int(x) - 1
        r = size + int(y)
        mask = 0
        while l < r:
            if l % 2:
                mask |= tree[l]
                l += 1
            if r % 2:
                r -= 1
                mask |= tree[r]
            l //= 2
            r //= 2
        ans.append(str(bin(mask).count("1")))

print("\n".join(ans))
