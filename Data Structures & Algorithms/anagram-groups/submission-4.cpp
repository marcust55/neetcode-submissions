class Solution{
public:
    std::vector<vector<string>> groupAnagrams(std::vector<string>& strs){
        std::unordered_map<string, vector<string>> groups;

        for(const string& s : strs){
            int count[26] = {0};
            for(const char& c : s) count[c - 'a']++; 
            
            string key;
            for(int i = 0; i < 26; i++){
                key += count[i];
                key += "#";
            }
            groups[key].push_back(s);
        }

        std::vector<vector<string>> ans;
        for(auto& [x,y] : groups){
            ans.push_back(y);
        }
        return ans;
    }
};