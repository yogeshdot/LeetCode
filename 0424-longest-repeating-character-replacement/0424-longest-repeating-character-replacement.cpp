class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        int max1=0;
        int i=0;
        int maxfreq=0;
        int freq[26]={0};
        for(int j=0;j<s.size();j++)
        {
            freq[s[j]-'A']++;
            maxfreq=max(maxfreq,freq[s[j]-'A']);
            int winlen=j-i+1;
            if(winlen-maxfreq > k)
            {
                freq[s[i]-'A']--;
                i++;
            }
            max1=max(max1,j-i+1);
        }
        return max1;
    }
};