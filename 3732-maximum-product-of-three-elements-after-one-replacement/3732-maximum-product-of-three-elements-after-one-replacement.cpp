class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int a, int b) {
            return abs(a) > abs(b);
        });

        long long prod = abs(1LL * nums[0] * nums[1]);
        return prod * 100000LL;
    }
};