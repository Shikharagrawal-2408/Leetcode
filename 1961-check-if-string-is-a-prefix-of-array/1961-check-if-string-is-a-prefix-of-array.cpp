class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.length();
        int i=0;
        for(string a:words)
        {
            for(char c:a)
            {
                if(i>=n || c!=s[i])
                return false;

                i++;
            }

            if(i==n)
            return true;
        }
        return false;
    }
};