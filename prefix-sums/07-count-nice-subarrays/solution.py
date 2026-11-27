class Solution:
    def numberOfSubarrays(self, nums: list[int], k: int) -> int:
        frequency = [0] * (len(nums) + 1)
        frequency[0] = 1
        prefix = 0
        answer = 0

        for value in nums:
            prefix += value % 2
            if prefix >= k:
                answer += frequency[prefix - k]
            frequency[prefix] += 1

        return answer
