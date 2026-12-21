
class Solution:
    def findMaxAverage(self, nums: list[int], k: int) -> float:
        n = len(nums)
        window_sum = 0
        for i in range(k):
            window_sum += nums[i]
        maxSum = window_sum
        for i in range(k, n):
            window_sum += nums[i] - nums[i-k]
            if window_sum > maxSum:
                maxSum = window_sum
        return maxSum / k
