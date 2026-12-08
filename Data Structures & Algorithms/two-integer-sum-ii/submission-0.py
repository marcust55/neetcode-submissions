class Solution:
    def twoSum(self, numbers: list[int], target: int)->list[int]:
        left, right = 0, len(numbers)-1
        while(left < right):
            sum = numbers[left] + numbers[right]
            if sum > target: 
                right -= 1
            elif sum < target:
                left += 1
            else:
                right += 1
                left += 1
                return [left, right]