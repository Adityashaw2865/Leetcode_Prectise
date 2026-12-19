class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;
        long long sub = 0;

        if (n < 2) {
            return 0;
        }

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 1; i++) {
            sub = nums[i + 1] - nums[i];
            maxi = max(maxi, (int)sub);
        }

        return maxi;
    }
};