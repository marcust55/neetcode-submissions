class Solution{
public: 
    std::vector<int> twoSum(std::vector<int>& nums, int& target){
        std::unordered_map<int, int> seen;
        for(int i = 0; i < nums.size(); i++){
            int goal = target - nums[i];
            if(seen.count(goal)) return {seen[goal], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};