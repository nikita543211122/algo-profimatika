import sys

read = sys.stdin.buffer.readline
for _ in range(int(read())):
    a = []
    answers = []
    for _ in range(int(read())):
        query = read().split()
        if query[0] == b"push":
            a.append(int(query[1]))
            result = len(a)
        elif query[0] == b"pop":
            result = a.pop()
        else:
            i = int(query[1])
            result = a[(i - 1) % len(a)]
        answers.append(str(result))
    print("\n".join(answers))
