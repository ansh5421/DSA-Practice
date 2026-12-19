class Solution {
public:
    int count(int i, vector<int>& nums) {
        int cnt = 0;
        for (int j = 0; j < nums.size(); j++) {
            if (nums[i] > nums[j]) cnt++;
        }
        return cnt;
    }
    
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        for (int i = 0; i < nums.size(); i++) {
            ans[i] = count(i, nums);
        }
        return ans;
    }
};
