class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (st.empty()) st.push(c);
            else {
                if ((st.top() == 'a' && c == 'z') || (st.top() == 'z' && c == 'a') || (abs(st.top() - c) == 1)) st.pop();
                else st.push(c);
            }
        }
        string ans = "";
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
