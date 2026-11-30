class Solution {
public:
    string discountPrices(string sentence, int discount) {
        stringstream ss(sentence);
        string word;
        string ans="";
        while(ss >> word){
            if(word.size()>1 && word[0]=='$'){
                bool valid=true;

                for(int i=1;i<word.size();i++){
                    if(!isdigit(word[i])){
                        valid=false;
                        break;
                    }
                }
                if(valid){
                    long long price=stoll(word.substr(1));
                    double newPrice=price*(100-discount)/100.0;
                    stringstream temp;
                    temp<< "$"<<fixed<<setprecision(2)<<newPrice;
                    word=temp.str();
                }
            }
            if(ans.size()>0){
                ans+=" ";
            }
            ans+=word;
        }
        return ans;
    }
};