class Solution {
public:
    int maxVowels(string s, int k) 
    {
        int i=0,vc=0,max1=0,vcm=0;
        for(int j=0;j<s.size();j++)
        {
            if(s[j]=='a'||s[j]=='e'||s[j]=='i'||s[j]=='o'||s[j]=='u')
            {
                vc++;
            }
                max1=max(max1,vc);
            if(k==j-i+1)
            {
                if(s[i]=='a'||s[i]=='e'||s[i]=='i'
                ||s[i]=='o'||s[i]=='u')
                {
                    vc--;
                }
                i++;
            }
            
        }
        return max1;
    }
};