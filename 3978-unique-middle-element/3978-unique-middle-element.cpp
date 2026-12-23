class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        vector<int>freq(101,0);
        for(int x:nums){
            freq[x]++;
        }
        int high=nums.size();
        int  low=0;
        int mid=low+(high-low)/2;
        if(freq[nums[mid]]==1){
            return true;
        }
        else return false;
    }
};