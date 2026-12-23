class Solution {
public:
    long long appealSum(string s) {
        long long ans=0;
        int last[26];
        for(int i=0;i<26;i++){
            last[i]=-1;

        }
        long long sum=0;
        for(int i=0;i<s.size();i++){
            sum+=i-last[s[i]-'a'];
            last[s[i]-'a']=i;
            ans+=sum;
        }
        return ans;
    }
};