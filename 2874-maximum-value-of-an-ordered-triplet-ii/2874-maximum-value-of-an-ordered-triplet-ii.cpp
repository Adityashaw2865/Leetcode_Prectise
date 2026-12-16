class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefixMax(n);
        vector<long long> suffixMax(n);

        prefixMax[0] = nums[0];

        
        for (int i = 1; i < n; i++) {
            prefixMax[i] = max(prefixMax[i - 1], (long long)nums[i]);
        }

        suffixMax[n - 1] = nums[n - 1];


        for (int i = n - 2; i >= 0; i--) {
            suffixMax[i] = max(suffixMax[i + 1], (long long)nums[i]);
        }

        long long maxi = 0;

        
        for (int j = 1; j < n - 1; j++) {
            long long product = (prefixMax[j - 1] - nums[j]) * suffixMax[j + 1];

            maxi = max(maxi, product);
        }

        return maxi;
    }
};