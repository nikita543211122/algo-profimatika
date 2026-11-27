class Solution:
    def numberOfPoints(self, nums: list[list[int]]) -> int:
        max_end = max(right for _, right in nums)
        diff = [0] * (max_end + 2)
        for left, right in nums:
            diff[left] += 1
            diff[right + 1] -= 1

        active = 0
        answer = 0
        for point in range(1, max_end + 1):
            active += diff[point]
            if active > 0:
                answer += 1

        return answer
