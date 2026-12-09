class Solution {
public:
    string frequencySort(string s) {
        string ans;
        unordered_map<char, int> map;
        priority_queue<pair<int, char>> pq;

        for (int i = 0; i < s.size(); i++) {
            map[s[i]]++;
        }
        for (auto p : map) {
            char a = p.first;
            int b = p.second;
            pq.push({b, a});
        }
        while (pq.size() > 0) {
            auto top = pq.top();
            pq.pop();
            ans += string(top.first, top.second);
        }
        return ans;
    }
};
