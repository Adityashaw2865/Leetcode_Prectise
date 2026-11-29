class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int maxRange=0;
        int ans=0;
        for(int num:nums){
            int maxi=0;
            int mini=9;
            int temp=num;
            while(temp>0){
                int digit=temp%10;
                maxi=max(maxi,digit);
                mini=min(mini,digit);
                temp/=10;

            }
            int range=maxi-mini;
            if(range>maxRange){
                maxRange=range;
                ans=num;

            }
            else if(range==maxRange){
                ans+=num;
            }
        }
        return ans;
    }
};