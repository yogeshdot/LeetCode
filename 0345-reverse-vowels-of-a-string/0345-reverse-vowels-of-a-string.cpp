class Solution {
public:
    bool isvowel(char ch)
    {
        return (ch=='a' || ch=='A'||ch=='e'||ch=='E'||ch=='i'||ch=='I'||ch=='O'||ch=='o'||ch=='u'||ch=='U');
    }
    string reverseVowels(string s) 
    {
        int i=0;
        int j=s.size()-1;
        while(i<j)
        {
            if(!(isvowel(s[i])))
            {
                i++;
            }
            else if(!(isvowel(s[j])))
            {
                j--;
            }else
            {
                char ch=s[i];
                s[i]=s[j];
                s[j]=ch;
                i++;
                j--;
            }
        }
        return s;
    }
};