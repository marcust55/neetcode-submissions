class Solution:
    def trap(self, height: list[int])-> int:
        left, right = 0, len(height) - 1
        maxleft, maxright = height[left], height[right]
        total = 0
        while left < right:
            if height[left] < height[right]:
                left += 1
                if maxleft < height[left]:
                    maxleft = height[left]
                else:
                    total += maxleft - height[left]
            else:
                right -= 1
                if maxright < height[right]:
                    maxright = height[right]
                else:
                    total += maxright - height[right]
        return total
