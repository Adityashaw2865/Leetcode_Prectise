class Solution {
public:
    int triangularSum(vector<int>& nums) {
        int n = nums.size();
        while (n > 1) {
            vector<int> next;
            for (int i = 0; i < n - 1; i++) {
                int ans = (nums[i] + nums[i + 1]) % 10;
                next.push_back(ans);
                    nums = next;
            }
            n = nums.size();
        }
        return nums[0];
    }
};