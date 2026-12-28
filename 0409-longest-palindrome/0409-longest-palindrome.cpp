class Solution {
public:
    int longestPalindrome(string s) 
    {
        int oc=0;
        unordered_map<char,int> mp;
        for(char ch:s)
        {
            mp[ch]++;
            if(mp[ch]%2!=0)
            {
                oc++;
            }else
            {
                oc--;
            }
        }
        if(oc>1)
        {
            return s.size()-oc+1;
        }
        return s.size();
    }
};