class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_set<int> set;

        for (int num : nums) {
            set.insert(num);
        }

        for (int i = 1; ; i++) {
            if (!set.contains(k*i)) return k*i;
        }
    }
};
