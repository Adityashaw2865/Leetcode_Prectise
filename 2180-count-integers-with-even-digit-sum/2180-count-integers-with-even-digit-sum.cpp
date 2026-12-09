class Solution {
public:
    int countEven(int num) {
        long long  count=0;
        for(int i=1;i<=num;i++){
            int temp=i;
            int sum=0;
            while(temp>0){
                int digit=temp%10;
                sum+=digit;
                temp/=10;
            }
            if(sum % 2==0){
                count++;
            }
        }
        return count;
    }
};