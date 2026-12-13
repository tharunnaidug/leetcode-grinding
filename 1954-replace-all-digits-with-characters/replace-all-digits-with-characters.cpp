class Solution {
public:
    string replaceDigits(string s) {
        string ans="";

        for(int i=0; i<s.length(); i++){
            if(s[i]>='a' && s[i]<='z')
                ans+=s[i];
            else{
                int cur=s[i]-'0';
                ans+=s[i-1]+cur;
            }
                
        }

        return ans;
    }
};