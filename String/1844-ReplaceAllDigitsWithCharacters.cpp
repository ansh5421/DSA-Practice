class Solution {
public:
    string replaceDigits(string s) {

        for (int i = 0; i < s.size(); i++) {
            if (i % 2 == 1) {
                char c = s[i];
                int dig = c - '0';
                s[i] = s[i-1] + dig;
            }
        }
        return s;
    }
};
