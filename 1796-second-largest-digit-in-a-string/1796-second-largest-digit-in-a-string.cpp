class Solution {
public:
    int secondHighest(string s) 
    {
        set<int> st;
        for(char ch:s)
        {
            if(isdigit(ch))
            {
                st.insert(ch-'0');
            }
        }
        if(st.size()<=1)
        {
            return -1;
        }
        return *prev(st.end(),2);
    }
};