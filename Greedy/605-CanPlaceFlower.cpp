class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if (n == 0) return true;
        int s = flowerbed.size();

        if (s == 1) {
            if (flowerbed[0] == 0) n--;
            return n == 0;
        }
        if (flowerbed[0] == 0 && flowerbed[1] == 0) {
            flowerbed[0] = 1;
            n--;
        }
        if (flowerbed[s-1] == 0 && flowerbed[s-2] == 0) {
            flowerbed[s-1] = 1;
            n--;
        }
        for (int i = 1; i < s-1; i++) {
            if (flowerbed[i-1] == 0 and flowerbed[i] == 0 and flowerbed[i+1] == 0) {
                flowerbed[i] = 1;
                n--;
            }
        }
        return n <= 0;
    }
};
