class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ranges;
        if (nums.empty()) return ranges;

        int i = 0;
        for (int j = 1; j <= nums.size(); j++) {
            if (j == nums.size() || (long)nums[j] != (long)nums[j-1] + 1) {
                if (i == j - 1) ranges.push_back(to_string(nums[i]));
                else ranges.push_back(to_string(nums[i]) + "->" + to_string(nums[j-1]));
                i = j;
            }
        }
        return ranges;
    }
};
