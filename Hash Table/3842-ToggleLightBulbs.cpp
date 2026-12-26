class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> map;
        vector<int> ans;
        for (int bulb : bulbs) {
            map[bulb]++;
        }
        for (auto p : map) {
            if (p.second % 2 == 1) ans.push_back(p.first);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
