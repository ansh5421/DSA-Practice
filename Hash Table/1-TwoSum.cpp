class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans(2);
        unordered_map<int, int> map;

        for (int i = 0; i < nums.size(); i++) {
            if (map.find(target - nums[i]) == map.end()) map.insert({nums[i], i});
            else {
                ans[0] = map[target - nums[i]];
                ans[1] = i;
                break;
            }
        }
        return ans;
    }
};
