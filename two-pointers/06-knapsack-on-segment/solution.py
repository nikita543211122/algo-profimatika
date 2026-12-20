def solve(w, c, s):
    left = weight = cost = ans = 0
    for right in range(len(w)):
        weight += w[right]
        cost += c[right]
        while weight > s:
            weight -= w[left]
            cost -= c[left]
            left += 1
        ans = max(ans, cost)
    return ans


if __name__ == "__main__":
    n, s = map(int, input().split())
    w = list(map(int, input().split()))
    c = list(map(int, input().split()))
    print(solve(w, c, s))
