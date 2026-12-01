class Solution {
public:
    int sumBase(int n, int k) {
        int sum = 0;
        string ans = "";

        while(n > 0) {
            int rem = n % k;
            ans += to_string(rem);
            n /= k;
            sum += rem;
        }

        reverse(ans.begin(), ans.end());

        return sum;
    }
};