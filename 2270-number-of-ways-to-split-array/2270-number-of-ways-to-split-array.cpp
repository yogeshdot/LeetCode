class Solution {
public:
    int waysToSplitArray(vector<int>& nums) 
    {
        long long total=0;
        for(int x:nums)
        {
            total += x;
        }
        long long left=0;
        int count=0;
        for(int i=0;i<nums.size()-1;i++)
        {
            left+=nums[i];
            long long right=total-left;
            if(left>=right)
            {
                count++;
            }
        }
        return count;
    }
};