class Solution {
public:
    int compress(vector<char>& chars) 
    {
       int n=chars.size();
       int i=0;
       int k=0;
       while(i<n)
       {
            char ch=chars[i];
            int c=0;
            while(i<n && ch==chars[i])
            {
                c++;
                i++;
            }
            chars[k++]=ch;
            if(c>1)
            {
                string s=to_string(c);
                for(char x:s)
                {
                    chars[k++]=x;
                }
            }
       }
       return k;
    }
};