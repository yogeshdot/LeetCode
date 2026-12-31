class Solution {
public:
    bool wordPattern(string pattern, string s) 
    {
       
        vector<string> words;
        string word;
        stringstream ss(s);
        while(ss>>word)
        {
            words.push_back(word);
        }
        if(pattern.size()!=words.size())
        {
            return false;
        }
        unordered_map<char,string> mp;
        unordered_map<string,char> rev;
        for(int i=0;i<words.size();i++)
        {
            char p=pattern[i];
            string obj=words[i];
            if(mp.count(p))
            {
                if(mp[p]!=obj)
                {
                    return false;
                }
            }else
            {
                if(rev.count(obj))
                {
                    return false;
                }
            }
            mp[p]=obj;
            rev[obj]=p;
        }return true;
    }
};