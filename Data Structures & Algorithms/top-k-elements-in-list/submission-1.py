class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        count = {}
        for x in nums:
            count[x] = count.get(x, 0) + 1
        
        bucket = [[] for x in range(len(nums) + 1)]
        for num, freq in count.items():
            bucket[freq].append(num)

        res = []
        for f in range(len(nums), 0, -1):
            for x in bucket[f]:
                res.append(x)
                if len(res) == k:
                    return res
        return res