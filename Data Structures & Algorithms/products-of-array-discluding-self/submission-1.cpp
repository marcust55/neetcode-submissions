using namespace std;
#include <vector>
class Solution{
public:
    vector<int> productExceptSelf(vector<int>& nums){
        int n = nums.size();
        vector<int> output(n);
        int hold1 = 1;
        for(int i = 0; i < n; i++){
            output[i] = hold1;
            hold1 *= nums[i];
        }

        int hold2 = 1;
        for(int i = n - 1; i >= 0; i--){
            output[i] *= hold2;
            hold2 *= nums[i];
        }
        return output;
    }
};