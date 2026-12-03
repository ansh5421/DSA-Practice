class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int, int> map;
        int sum = 0;
        for (int num : nums) {
            map[num]++;
        }

        for (auto p : map) {
            if (p.second == 1) sum += p.first;
        }
        return sum;
    }
};
