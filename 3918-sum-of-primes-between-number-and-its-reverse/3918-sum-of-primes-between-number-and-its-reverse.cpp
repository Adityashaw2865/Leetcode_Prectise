class Solution {
public:
    int sumOfPrimesInRange(int n) {
        int temp = n;
        int rev = 0;

        while(temp > 0) {
            int digit = temp % 10;
            rev = rev * 10 + digit;
            temp /= 10;
        }

        int sum = 0;

        for(int i = min(n, rev); i <= max(n, rev); i++) {
            bool prime = true;

            if(i < 2) continue;

            for(int j = 2; j * j <= i; j++) {
                if(i % j == 0) {
                    prime = false;
                    break;
                }
            }

            if(prime) sum += i;
        }

        return sum;
    }
};