class Solution {
public:
    int digPro(int n) {
        if (n == 0) return 1;
        return n%10 * digPro(n/10);
    }
    
    int smallestNumber(int n, int t) {
        for (int i = n; ; i++) {
            if (digPro(i) % t == 0) return i;
        }
    }
};
