class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int ans=0;
        int pos[26]={0};
        for(int i=0;i<s.size();i++){
            pos[s[i]-'a']=i;
        }
        for(int i=0;i<t.size();i++){
            ans+=abs(pos[t[i]-'a']-i);
        }
        return ans;
    }
};