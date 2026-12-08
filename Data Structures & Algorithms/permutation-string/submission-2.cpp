class Solution{
public:
    bool checkInclusion(string s1, string s2){
        unordered_map<char, int> need;
        for(char ch : s1){
            need[ch]++;
        }

        int l = 0;
        unordered_map<char, int> window;
        for(int r = 0; r < s2.length(); r++){
            window[s2[r]]++;

            while(window[s2[r]] > need[s2[r]]){
                window[s2[l]]--;
                l++;
            }
            if((r - l + 1) == s1.length()) return true;

        }
        return false;
    }
};