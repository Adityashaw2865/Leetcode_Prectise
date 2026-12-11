class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        int count=0;
        int n=words.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                string rev=words[i];
                reverse(rev.begin(),rev.end());
                if(rev==words[j]){
                    count++;
                    break;
                }
            }
        }
        return count;
    }
};