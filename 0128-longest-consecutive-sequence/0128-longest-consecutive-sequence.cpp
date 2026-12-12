class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        int max1=INT_MIN;
        unordered_set<int> st;
        int count=0;
        for(int x:nums)
        {
            st.insert(x);
        }
        for(int x:st)
        {
            if(!st.count(x-1))
            {
                int curr=x;
                int currc=1;
                while(st.count(curr+1))
                {
                    curr++;
                    currc++;
                }
                count=max(count,currc);
            }
        }
        return count;

    }
};