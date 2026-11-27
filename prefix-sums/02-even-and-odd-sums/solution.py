import sys


def solve() -> None:
    data = iter(map(int, sys.stdin.buffer.read().split()))
    test_count = next(data)
    answers = []

    for _ in range(test_count):
        n = next(data)
        q = next(data)
        even = [0] * (n + 1)
        odd = [0] * (n + 1)

        for i in range(1, n + 1):
            value = next(data)
            even[i] = even[i - 1]
            odd[i] = odd[i - 1]
            if value % 2 == 0:
                even[i] += value
            else:
                odd[i] += value

        for _ in range(q):
            left, right = next(data), next(data)
            sum_even = even[right] - even[left - 1]
            sum_odd = odd[right] - odd[left - 1]
            answers.append(f"{sum_even} {sum_odd}")

    sys.stdout.write("\n".join(answers) + "\n")


if __name__ == "__main__":
    solve()
