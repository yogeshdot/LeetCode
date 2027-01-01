class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) 
    {
        int n=nums.size();
        long long unsigned s=0;
        vector<int> ans(n,-1);
        int i=0;
        for(int j=0;j<n;j++)
        {
            s+=nums[j];
            if(j-i+1>2*k+1)
            {
                s=s-nums[i];
                i++;
            }
            if(j-i+1==2*k+1)
            {
                int avg=s/(2*k+1);
                ans[j-k]=(avg);
            }
        }
        return ans;
    }
};