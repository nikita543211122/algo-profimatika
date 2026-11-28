import random

q = int(input())
a = []
pos = {}

for _ in range(q):
    parts = input().split()
    op = parts[0]
    if op == "insert":
        x = int(parts[1])
        if x in pos:
            print("false")
        else:
            pos[x] = len(a)
            a.append(x)
            print("true")
    elif op == "remove":
        x = int(parts[1])
        if x not in pos:
            print("false")
        else:
            i = pos[x]
            a[i] = a[-1]
            pos[a[i]] = i
            a.pop()
            del pos[x]
            print("true")
    elif op == "getRandom":
        print(a[random.randrange(len(a))])
