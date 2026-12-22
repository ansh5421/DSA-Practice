class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> map;

        for (char ch : s) {
            map[ch]++;
        }
        if (map.size() <= k) return 0;
        vector<int> freq;
        for (auto p : map) {
            freq.push_back(p.second);
        }
        sort(freq.begin(), freq.end());
        int sum = 0;
        for (int i = 0; i < freq.size()-k; i++) {
            sum += freq[i];
        }
        return sum;
    }
};
