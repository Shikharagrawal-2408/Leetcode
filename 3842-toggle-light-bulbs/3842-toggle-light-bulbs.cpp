class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>arr(101,0);

        vector<int>ans;

        for(int x:bulbs)
        arr[x]++;

        for(int i=0;i<101;i++)
        {
            if(arr[i]%2)
            ans.push_back(i);
        }
        return ans;
    }
};