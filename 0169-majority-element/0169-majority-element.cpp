class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
        int ele=0;
        int max1=0;
        unordered_map<int,int> mp;
        for(int x: nums)
        {
            mp[x]++;
        }
        for(int x:nums)
        {
            if(mp[x]>ele)
            {
                ele=mp[x];
                max1=x;
            }
        }
        return max1;
    }   
};