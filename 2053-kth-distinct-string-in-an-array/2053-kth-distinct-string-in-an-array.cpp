class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) 
    {
        unordered_map<string,int> mp;
        string ans="";
        for(string s:arr)
        {
            mp[s]++;
        }
        for(auto x:arr)
        {
            if(mp[x]==1)
            {
                k--;
            }
            if(mp[x]==1 && k==0)
            {
                return x;
            }
        }
        return ans;
    }
};