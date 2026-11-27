import sys


def solve() -> None:
    data = iter(sys.stdin.buffer.read().split())
    test_count = int(next(data))
    answers = []

    for _ in range(test_count):
        n = int(next(data))
        q = int(next(data))
        values = [int(next(data)) for _ in range(n)]

        pref = [0] * (n + 1)
        seen = set()
        for i, value in enumerate(values, start=1):
            seen.add(value)
            pref[i] = len(seen)

        suf = [0] * (n + 1)
        seen.clear()
        for i in range(n, 0, -1):
            seen.add(values[i - 1])
            suf[i] = len(seen)

        for _ in range(q):
            query = next(data)
            i = int(next(data))
            answers.append(str(pref[i] if query == b"p" else suf[i]))

    sys.stdout.write("\n".join(answers) + "\n")


if __name__ == "__main__":
    solve()
