def solve() -> None:
    tests = int(input())
    for _ in range(tests):
        input()  # Размер массива дан в отдельной строке.
        values = {int(value) for value in input().split()}
        print(*sorted(values))


if __name__ == "__main__":
    solve()
