class Solution{
public: 
    std::vector<int> topKFrequent(std::vector<int>& nums, int k){
        int n = nums.size();
        unordered_map<int,int> seen;
        for(int x : nums){
            seen[x]++;
        }
       vector<vector<int>> bucket(n+1); 
       for(auto& [num, freq] : seen){
        bucket[freq].push_back(num);
       }

       vector<int> ans;
       for(int i = n; i>0; i--){
        for(int x : bucket[i]){
            ans.push_back(x);
            if(ans.size() == k) return ans;
        }
       }
    }
};