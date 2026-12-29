class Solution {
public:
    int maxi(int lo, int hi, vector<int>& arr) {
        int mx = INT_MIN;
        for (int i = lo; i <= hi; i++) {
            mx = max(mx, arr[i]);
        }
        return mx;
    }
    
    int mini(int lo, int hi, vector<int>& arr) {
        int mn = INT_MAX;
        for (int i = lo; i <= hi; i++) {
            mn = min(mn, arr[i]);
        }
        return mn;
    }

    int firstStableIndex(vector<int>& nums, int k) {
        int n = nums.size();
        for (int i = 0; i < nums.size(); i++) {
            if (maxi(0, i, nums) - mini(i, n-1, nums) <= k) return i;
        }
        return -1;
    }
};
