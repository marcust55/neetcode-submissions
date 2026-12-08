class Solution:
    def isAnagram(self, s : str, t : str) -> bool:
        if len(s) != len(t): return False
        seen = {}
        for i in s:
            seen[i] = seen.get(i, 0) + 1 #if i is in seen we get its pair, if not we set it to 0. 
        for i in t:
            seen[i] = seen.get(i, 0) - 1
            if seen[i] < 0: return False
        return True
        