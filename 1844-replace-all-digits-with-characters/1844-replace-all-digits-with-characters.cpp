class Solution {
public:
    string replaceDigits(string s) {
        string res="";
        char prev;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]>=97 && s[i]<=122)
            {
                prev=s[i];
                res+=s[i];
            }
            
            else
            {
                res+=(prev+(s[i]-'0'));
            }
        }
        return res;
    }
};