import sys


def minutes(time):
    return int(time[:2]) * 60 + int(time[3:])


read = sys.stdin.buffer.readline
n, m = map(int, read().split())
arrivals = [[] for _ in range(1440)]
departures = [[] for _ in range(1440)]
overnight = 0
for _ in range(m):
    source, start, target, end = read().split()
    start, end = minutes(start), minutes(end)
    departures[start].append(int(source))
    arrivals[end].append(int(target))
    if end < start:
        overnight += 1

balance = [0] * (n + 1)
needed = [0] * (n + 1)
for minute in range(1440):
    for city in arrivals[minute]:
        balance[city] += 1
    for city in departures[minute]:
        balance[city] -= 1
        needed[city] = max(needed[city], -balance[city])

print(-1 if any(balance) else overnight + sum(needed))
