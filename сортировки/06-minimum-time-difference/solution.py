class Solution:
    def findMinDifference(self, timePoints: list[str]) -> int:
        if len(timePoints) > 1440:
            return 0
        times = sorted(int(t[:2]) * 60 + int(t[3:]) for t in timePoints)
        best = times[0] + 1440 - times[-1]
        for i in range(1, len(times)):
            best = min(best, times[i] - times[i - 1])
        return best
