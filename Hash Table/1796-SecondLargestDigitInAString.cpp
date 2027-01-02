class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> set;
        for (char c : s) {
            if (c >= 48 && c <= 57) set.insert(c - '0');
        }
        int first = -1, second = -1;
        for (int i : set) {
            if (i > first) {
                second = first;
                first = i;
            }
            else if (i > second) second = i;
        }
        return second;
    }
};
