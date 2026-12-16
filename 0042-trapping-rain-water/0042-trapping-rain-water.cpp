class Solution {
public:
    int trap(vector<int>& height) {
        long long left = 0;
        int n=height.size();
        long long right = n - 1;
        long long leftMax = 0;
        long long rightMax = 0;
        long long water = 0;
        while(left <=right) {
            if (height[left] <= height[right]) {
                if (height[left] >= leftMax) {
                    leftMax = height[left];

                } else {
                    water+= leftMax - height[left];
                    
                }
                left++;
            } else {
                if (height[right] >= rightMax) {
                    rightMax = height[right];
                } else {
                    water+= rightMax - height[right];
                }
                right--;
            }
        }
        return water;
    }
};