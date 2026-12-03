class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int lo = *min_element(nums.begin(), nums.end());
        int hi = *max_element(nums.begin(), nums.end());

        unordered_set<int> set;
        vector<int> ans;

        for (int num : nums) {
            set.insert(num);
        }

        for (int i = lo; i <= hi; i++) {
            if (!set.contains(i)) ans.push_back(i);
        }
        return ans;
    }
};
