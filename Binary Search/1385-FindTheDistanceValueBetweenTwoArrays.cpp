class Solution {
public:
    int nearElement(vector<int>& arr, int k) {
        int n = arr.size();
        int element = arr[0];
        int i = 0, j = n-1;

        while (i <= j) {
            int mid = i + (j - i)/2;

            if (abs(k - arr[mid]) < abs(element - k)) element = arr[mid];
            
            if (k < arr[mid]) j = mid - 1;
            else if (k > arr[mid]) i = mid + 1;
            else return k;
        }
        return element;
    }

    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(), arr2.end());
        int ans = 0;
        for (int i = 0; i < arr1.size(); i++) {
            if (abs(arr1[i] - nearElement(arr2, arr1[i])) > d) ans++;
        }
        return ans;
    }
};
