class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        int ans=0;
        for(auto it:mp){
            int num=it.first;
            int freq=it.second;
            if(freq % k==0){
                ans+=freq*num;
            }
        }
        return ans;
    }
};