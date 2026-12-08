class Solution{
public:
    std::vector<vector<string>> groupAnagrams(std::vector<string>& strs){
        std::unordered_map<string, vector<string>> group;

        for(const string& s : strs){
            int count[26] = {0};
            for(const char& c : s) count[c - 'a']++;

            string key;
            for(int i = 0; i < 26; i++){
                key += to_string(count[i]);
                key += '#';
            }
            group[key].push_back(s);
        }
        std::vector<vector<string>> ans;
        for(auto& [key, word] : group){
            ans.push_back(word);
        }
        return ans;
    }
};