class Solution:
    def twoSum(self, nums: list[int], target: int):
        seen = {}
        for i in range(len(nums)):
            goal = target - nums[i]
            if goal in seen:
                return [seen[goal], i]
            else:
                seen[nums[i]] = i
        return []