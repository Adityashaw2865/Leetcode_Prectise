class Solution {
public:
    int countValidStrings(int n, int k) {
        long long MOD = 1e9 + 7;

        vector<int> lis(n, 26);

        for (int i = 0; i < n; i++) {
            if (i + k < n) {
                lis[i] -= 1;
            }
        }

        long long ans = 1;

        for (int x : lis) {
            ans = (ans * x) % MOD;
        }

        return ans;
    }
};
