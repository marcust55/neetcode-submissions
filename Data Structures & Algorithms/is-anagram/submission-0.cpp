class Solution{
public:
    bool isAnagram(string s, string t){
        if(s.length() != t.length()) return false;
        std::unordered_map<char,int> seen;
        for(char x : s){
            seen[x]++;
        }
        for(char x : t){
            seen[x]--;
            if (seen[x] < 0) return false;
        }
        return true;
    }
};