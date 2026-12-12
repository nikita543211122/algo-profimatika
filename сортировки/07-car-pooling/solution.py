class Solution:
    def carPooling(self, trips: list[list[int]], capacity: int) -> bool:
        events = []
        for passengers, start, end in trips:
            events.append((start, passengers))
            events.append((end, -passengers))

        aboard = 0
        for _, change in sorted(events):
            aboard += change
            if aboard > capacity:
                return False
        return True
