class Solution {
public:
    vector<int> findAnagrams(string s, string p) 
    {
        vector<int> count1(26,0),count2(26,0);
        vector<int> ans;
        for(int ch:p)
        {
            count1[ch-'a']++;
        }
        int i=0;
        for(int j=0;j<s.size();j++)
        {
            count2[s[j]-'a']++;
            if(j-i+1>p.size())
            {
                count2[s[i]-'a']--;
                i++;
            }
            if(count1==count2)
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};