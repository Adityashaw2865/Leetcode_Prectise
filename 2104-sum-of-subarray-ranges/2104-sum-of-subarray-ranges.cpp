
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long maxi = 0, mini = 0;

        for (int i = 0; i < n; i++) {
            long long leftMax = i + 1;
            long long rightMax = n - i;

            long long leftMin = i + 1;
            long long rightMin = n - i;

            for (int j = i; j < n; j++) {
                // handled below
            }
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int mn = nums[i], mx = nums[i];

            for (int j = i; j < n; j++) {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);

                ans += (mx - mn);
            }
        }

        return ans;
    }
};
