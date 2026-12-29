class Solution {
public:
    bool isIsomorphic(string s, string t) 
    {
        unordered_map<char,int> arrs;
        unordered_map<char,int> arrt;
        for(int i=0;i<s.size();i++)
        {
           if(arrs[s[i]]!=arrt[t[i]])
           {
            return false;
           }
           arrs[s[i]]=i+1;
           arrt[t[i]]=i+1;
        }
       
        return true;
    }
};