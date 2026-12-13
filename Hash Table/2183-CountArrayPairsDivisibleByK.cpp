class Solution {
public:
    long long countPairs(vector<int>& nums, int k) {
        long long count = 0;
        unordered_map<int, long long> map;

        for (int num : nums) {
            int e = gcd(num, k);
            for (auto p : map) {
                int key = p.first;
                long long freq = p.second;
                int find = k / e;
                if (key % find == 0) count += freq;
            }
            map[e]++;
        }
        return count;
    }
};
