def count_ways(a, b):
    cnt = {}
    for x in b:
        cnt[x] = cnt.get(x, 0) + 1

    ans = 0
    for x in a:
        sq = x * x
        for y in b:
            if sq % y == 0:
                need = sq // y
                ans += cnt.get(need, 0) - (need == y)
    return ans // 2


n, m = map(int, input().split())
a = list(map(int, input().split()))
b = list(map(int, input().split()))
print(count_ways(a, b) + count_ways(b, a))
