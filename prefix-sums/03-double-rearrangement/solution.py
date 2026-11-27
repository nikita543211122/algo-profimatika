def solve() -> None:
    test_count = int(input())

    for _ in range(test_count):
        n, q = [int(value) for value in input().split()]
        values = [int(value) for value in input().split()]
        weights = [0] * (n + 2)

        for _ in range(q):
            operation, left_text, right_text = input().split()
            left, right = int(left_text), int(right_text)
            sign = 1 if operation == "+" else -1
            weights[left] += sign
            weights[right + 1] -= sign

        for i in range(1, n + 1):
            weights[i] += weights[i - 1]

        positions = sorted(range(1, n + 1), key=weights.__getitem__)
        values.sort()
        maximum = [0] * n
        minimum = [0] * n
        for rank in range(n):
            pos = positions[rank]
            maximum[pos - 1] = values[rank]
            minimum[pos - 1] = values[n - 1 - rank]

        print(*maximum)
        print(*minimum)


if __name__ == "__main__":
    solve()
