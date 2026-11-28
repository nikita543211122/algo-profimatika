s = input()
t = input()
a = {}
b = {}
ok = len(s) == len(t)

if ok:
    for i in range(len(s)):
        if (s[i] in a and a[s[i]] != t[i]) or (t[i] in b and b[t[i]] != s[i]):
            ok = False
            break
        a[s[i]] = t[i]
        b[t[i]] = s[i]

print("YES" if ok else "NO")
