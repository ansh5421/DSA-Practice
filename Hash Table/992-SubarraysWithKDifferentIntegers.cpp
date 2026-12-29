class Solution {
public:
    int lessThanK(vector<int>& nums, int k) {
        int l = 0, r = 0, cnt = 0;
        unordered_map<int, int> map;
        
        while (r < nums.size()) {
            map[nums[r]]++;
            while (map.size() > k) {
                map[nums[l]]--;
                if (map[nums[l]] == 0) map.erase(nums[l]);
                l = l + 1;
            }
            cnt = cnt + (r - l + 1);
            r = r + 1;
        }
        return cnt;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return lessThanK(nums, k) - lessThanK(nums, k-1);
    }
};
