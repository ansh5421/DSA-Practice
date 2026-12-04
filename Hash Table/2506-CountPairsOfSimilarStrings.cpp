class Solution {
public:
    bool areSimilar(string& s1, string& s2) {
        unordered_set<char> set1;
        unordered_set<char> set2;

        for (char ch : s1) {
            set1.insert(ch);
        }
        for (char ch : s2) {
            set2.insert(ch);
        }

        for (char ch : set1) {
            if (!set2.contains(ch)) return false;
        }
        for (char ch : set2) {
            if (!set1.contains(ch)) return false;
        }
        return true;
    }

    int similarPairs(vector<string>& words) {
        int cnt = 0;
        for (int i = 0; i < words.size(); i++) {
            for (int j = i+1; j < words.size(); j++) {
                if (areSimilar(words[i], words[j])) cnt++;
            }
        }
        return cnt;
    }
};
