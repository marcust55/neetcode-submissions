class Solution:
    def productExceptSelf(self, nums: list[int])->list[int]:
        var1 = 1
        n = len(nums)
        output = [1] * n
        for i in range(n):
            output[i] *= var1
            var1 *= nums[i]

        var2 = 1
        for i in range(n - 1, -1,-1):
            output[i] *= var2
            var2 *= nums[i]
        return output