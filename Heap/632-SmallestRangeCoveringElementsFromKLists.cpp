class Solution {
public:
    typedef pair<int, pair<int, int>> triplet;

    vector<int> smallestRange(vector<vector<int>>& nums) {
        int r = nums.size();
        priority_queue<triplet, vector<triplet>, greater<triplet>> pq;
        int mx = INT_MIN;
        for (int i = 0; i < r; i++) {
            pq.push({nums[i][0], {i, 0}});
            mx = max(mx, nums[i][0]);
        }
        vector<int> ans = {(pq.top()).first, mx};

        while (true) {
            triplet top = pq.top();
            int mn = top.first;
            int row = top.second.first;
            int col = top.second.second;
            if (mx - mn < ans[1] - ans[0]) {
                ans[0] = mn;
                ans[1] = mx;
            }
            pq.pop();
            if (col + 1 < nums[row].size()) {
                pq.push({nums[row][col+1], {row, col+1}});
                mx = max(mx, nums[row][col+1]);
            }
            else break;
        }
        return ans;
    }
};
