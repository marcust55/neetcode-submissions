class Solution{
public:
    string encode(vector<string>& strs){
        string res = "";
        for(string s : strs){
            res += to_string(s.length()) + "#" + s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i = 0;
        while(i < s.length()){
            int j = s.find("#", i);
            int length = stoi(s.substr(i, j-i));
            int start = j + 1;
            int end = start + length;
            ans.push_back(s.substr(start, length));
            i = end;
        }
    return ans;
    }
};
