class Solution:
    def maxProfit(self, prices: list[int])-> int:
        res, left = 0, 0
        for right in range(1, len(prices)):
            if prices[right] < prices[left]:
                left = right
                right += 1
            else:
                res = max(res, prices[right] - prices[left])
                right += 1
        return res

        
