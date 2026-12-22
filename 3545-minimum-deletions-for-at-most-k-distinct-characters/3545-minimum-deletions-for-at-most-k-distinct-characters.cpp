class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;

        for(char c:s)
        mp[c]++;

        int n=mp.size();

        if(n<=k)
        return 0;

        int rem=0;
        vector<int>arr;
        for(auto it:mp)
        {
            arr.push_back(it.second);
        }
        
        sort(arr.begin(), arr.end());

        for(int i=0;i<n-k;i++)
        {
            rem+=arr[i];
        }
        return rem;
    }
};