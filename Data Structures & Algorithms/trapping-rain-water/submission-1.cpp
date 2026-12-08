class Solution{
public:
    int trap(vector<int>& height){
        int left = 0, right = height.size() - 1;
        int total = 0;
        int maxleft = height[left], maxright = height[right];
        while(left < right){
            if (height[left] < height[right]){
                left++;
                if(height[left] > maxleft){
                    maxleft = height[left];
                } else {
                    total += maxleft - height[left];
                }
            }
            else { 
                right--;
                if(height[right] > maxright){
                    maxright = height[right];
                } else {
                    total += maxright - height[right];
                }
            }
        }
        return total;
    }

};