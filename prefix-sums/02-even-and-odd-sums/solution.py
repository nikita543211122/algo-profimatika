def solve() -> None:
    test_count = int(input())
    answers = []

    for _ in range(test_count):
        n, q = [int(value) for value in input().split()]
        values = [int(value) for value in input().split()]
        even = [0] * (n + 1)
        odd = [0] * (n + 1)

        for i in range(1, n + 1):
            value = values[i - 1]
            even[i] = even[i - 1]
            odd[i] = odd[i - 1]
            if value % 2 == 0:
                even[i] += value
            else:
                odd[i] += value

        for _ in range(q):
            left, right = [int(value) for value in input().split()]
            sum_even = even[right] - even[left - 1]
            sum_odd = odd[right] - odd[left - 1]
            answers.append(f"{sum_even} {sum_odd}")

    print("\n".join(answers))


if __name__ == "__main__":
    solve()
