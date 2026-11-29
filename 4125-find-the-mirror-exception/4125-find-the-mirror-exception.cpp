class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        for(int x:nums){
            int num=x;
            int rev=0;
            while(num>0){
                int digit=num %10;
                rev=rev*10+digit;
                num/=10;

            }
            if(st.find(rev)==st.end()){
                return x;
            }
        }
            return -1;
    }

};