class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        need = {}
        for ch in s1:
            need[ch] = need.get(ch,0) + 1

        seen = {}
        left = 0
        for right in range(len(s2)):
            seen[s2[right]] = seen.get(s2[right], 0) + 1
            while seen[s2[right]] > need.get(s2[right], 0):
                seen[s2[left]] -= 1
                left += 1
            if (right - left + 1) == len(s1):
                return True
        return False
            