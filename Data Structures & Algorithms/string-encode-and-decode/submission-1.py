class Solution:
    def encode(self, strs: list[str])->str:
        return "".join(f"{len(s)}#{s}" for s in strs)
    
    def decode(self, s: str)->list[str]:
        ans, i = [], 0
        while i < len(s):
            j = s.index("#", i)
            length = int(s[i:j])
            start = j + 1
            end = start + length 
            ans.append(s[start:end])
            i = end
        return ans