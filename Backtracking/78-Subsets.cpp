class Solution {
public:
    void generate(int i, vector<int>& subset, vector<int>& nums, vector<vector<int>>& ans) {
        if (i == nums.size()) {
            vector<int> copy = subset;
            ans.push_back(copy);
            return;
        }

        subset.push_back(nums[i]);
        generate(i+1, subset, nums, ans);
        subset.pop_back(); // Backtracking
        generate(i+1, subset, nums, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> subset;
        vector<vector<int>> ans;
        generate(0, subset, nums, ans);
        return ans;
    }
};
