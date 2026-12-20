class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int sum=0;
        int freq[26]={0};
        for(int i=0;i<word.size();i++){
            freq[word[i]-'a']++;
        }
        for(int i=0;i<chars.size();i++){
            int index=chars[i]-'a';
            sum+=min(freq[index],limits[i]);
        }
        return sum;
    }
};