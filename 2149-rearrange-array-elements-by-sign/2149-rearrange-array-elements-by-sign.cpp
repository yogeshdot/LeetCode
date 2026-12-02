class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) 
    {
        int n= nums.size();
        int k=0;
        vector<int> ans(n);
        for(int i=0;i<n;i++)
        {
            if(nums[i]>0)
            {
                ans[k]=nums[i];
                k+=2;
            }
        }
        k=1;
        for(int i=0;i<n;i++)
        {
            if(nums[i]<0)
            {
                ans[k]=nums[i];
                k+=2;
            }
        }
        return ans;
    }
};