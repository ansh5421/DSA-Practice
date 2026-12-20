class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if (k % 2 == 0 || k % 5 == 0) return -1;

        int rem = 0;
        for (int cnt = 1; cnt <= k; cnt++) {
            rem = (10 * rem + 1) % k;
            if (rem == 0) return cnt;
        }
        return -1;
    }
};
