class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char ch : s) {
            freq[ch-'a']++;
        }
        vector<int>ans;
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                ans.push_back(freq[i]);

            }
        }
        sort(ans.begin(),ans.end());
        int del=0;
        int n=ans.size();
        for(int i=0;i<n-k;i++){
            del+=ans[i];
        }
        return del;
    }
};