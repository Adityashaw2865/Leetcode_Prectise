class Solution {
public:
    long long removeZeros(long long n) {
        string s=to_string(n);
        string ans="";
        for(char ch :s){
            if(ch !='0'){
                ans+=ch;
            }
        }
        long long result=stoll(ans);
        return result;
    }
};