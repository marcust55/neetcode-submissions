class Solution{
public:
    int longestConsecutive(vector<int>& nums){
        std::unordered_set<int> seen(nums.begin(), nums.end());
        int best = 0;
        for(int x : seen){
            if(!seen.count(x-1)){
                int length = 1;
                while(seen.count(x+length)){
                    length++;
                }
                best = max(best,length);
            }
        }
        return best;
    }
};