class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        unordered_map<string,vector<string>> mp;
        for(string s:strs)
        {
            int arr[26]={0};
            for(char ch:s)
            {
                arr[ch-'a']++;
            }
            string key="";
            for(int i=0;i<26;i++)
            {
                key+=to_string(arr[i])+"#";
            }
            mp[key].push_back(s);
        }
        vector<vector<string>> res;
        for(auto x:mp)
        {
            res.push_back(x.second);
        }
        return res;
    }
};