class Solution {
public:
    int minMoves(vector<int>& nums) {
        int moves = 0;
        int targetElement = *max_element(nums.begin(), nums.end());

        for (int num : nums) {
            moves += (targetElement-num);
        }
        return moves;
    }
};
