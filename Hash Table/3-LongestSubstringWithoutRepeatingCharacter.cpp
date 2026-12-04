class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0, maxLen = 0;
        unordered_set<char> set;
        while (j < s.size()) {
            if (!set.contains(s[j])) set.insert(s[j]);
            else {
                int len = j-i;
                maxLen = max(len, maxLen);
                while (s[i] != s[j]) {
                    set.erase(s[i]);
                    i++;
                }
                i++;
            }
            j++;
            int len = j-i;
            maxLen = max(len, maxLen);
        }
        return maxLen;
    }
};
