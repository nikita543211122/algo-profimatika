def solve() -> None:
    test_count = int(input())
    answers = []

    for _ in range(test_count):
        n, q = [int(value) for value in input().split()]
        values = [int(value) for value in input().split()]

        pref = [0] * (n + 1)
        seen = set()
        for i in range(1, n + 1):
            seen.add(values[i - 1])
            pref[i] = len(seen)

        suf = [0] * (n + 1)
        seen.clear()
        for i in range(n, 0, -1):
            seen.add(values[i - 1])
            suf[i] = len(seen)

        for _ in range(q):
            query, index = input().split()
            i = int(index)
            answers.append(str(pref[i] if query == "p" else suf[i]))

    print("\n".join(answers))


if __name__ == "__main__":
    solve()
