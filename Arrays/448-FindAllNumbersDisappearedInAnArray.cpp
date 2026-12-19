class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),  nums.end());
        vector<int> ans;
        vector<int> count(n+1);
        for (int num : nums) {
            count[num]++;
        }
        for (int i = 1; i <= n; i++) {
            if (count[i] == 0) ans.push_back(i);
        }
        return ans;
    }
};
