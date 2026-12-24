class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int i = 0, max1 = 0;
        for (int j = 0; j < s.size(); j++) {
            if (st.count(s[j])) {
                while (st.find(s[j]) != st.end()) {
                    st.erase(s[i]);
                    i++;
                }
            }
            max1 = max(max1, j - i + 1);
            st.insert(s[j]);
        }
        return max1;
    }
};