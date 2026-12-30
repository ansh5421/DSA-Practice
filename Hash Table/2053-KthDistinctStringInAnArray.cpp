class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> map;
        for (string a : arr) {
            map[a]++;
        }
        
        for (auto a : arr) {
            if (map[a] == 1) k--;
            if (k == 0) return a;
        }
        return "";
        
    }
};
