class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) 
    {
        int s=0,m=INT_MIN,i=0;
        for(int j=0;j<nums.size();j++)
        {
            s+=nums[j];
            if(j-i+1>k)
            {
                s=s-nums[i];
                i++; 
            }
            if(j-i+1==k)
            {
            m=max(m,s);
        }
          
        }
        return (double)m/k;
    }
};