class Solution {
public:
    bool checkString(string s) {
        bool seenb=false;
        for(int i=0; i<s.length(); i++){
        if(s[i]=='a' &&seenb)
            return false;
        
        if(s[i]=='b') seenb=true;
        }
        
        return true;
    }
};