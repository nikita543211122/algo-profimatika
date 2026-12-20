class Solution:
    def findLengthOfShortestSubarray(self, arr: list[int]) -> int:
        n = len(arr)
        end = 0
        while end + 1 < n and arr[end] <= arr[end + 1]:
            end += 1
        if end == n - 1:
            return 0
        start = n - 1
        while start > 0 and arr[start - 1] <= arr[start]:
            start -= 1

        ans = min(start, n - end - 1)
        right = start
        for left in range(end + 1):
            while right < n and arr[right] < arr[left]:
                right += 1
            ans = min(ans, right - left - 1)
        return ans
