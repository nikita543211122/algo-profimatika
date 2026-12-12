n = int(input())
events = [(1440, 0)]
opened = 0
for _ in range(n):
    h1, m1, h2, m2 = map(int, input().split())
    start, end = 60 * h1 + m1, 60 * h2 + m2
    if start >= end:
        opened += 1  # Касса работала перед полуночью.
    if start != end:
        events.append((start, 1))
        events.append((end, -1))

previous = total = 0
for minute, change in sorted(events):
    if opened == n:
        total += minute - previous
    opened += change
    previous = minute
print(total)
