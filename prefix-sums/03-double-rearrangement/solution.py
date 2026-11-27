import sys


def solve() -> None:
    data = iter(sys.stdin.buffer.read().split())
    test_count = int(next(data))
    answers = []

    for _ in range(test_count):
        n = int(next(data))
        q = int(next(data))
        values = [int(next(data)) for _ in range(n)]
        weights = [0] * (n + 2)

        for _ in range(q):
            operation = next(data)
            left, right = int(next(data)), int(next(data))
            sign = 1 if operation == b"+" else -1
            weights[left] += sign
            weights[right + 1] -= sign

        for i in range(1, n + 1):
            weights[i] += weights[i - 1]

        positions = sorted(range(1, n + 1), key=weights.__getitem__)
        values.sort()
        maximum = [0] * n
        minimum = [0] * n
        for rank, pos in enumerate(positions):
            maximum[pos - 1] = values[rank]
            minimum[pos - 1] = values[n - 1 - rank]

        answers.append(" ".join(map(str, maximum)))
        answers.append(" ".join(map(str, minimum)))

    sys.stdout.write("\n".join(answers) + "\n")


if __name__ == "__main__":
    solve()
