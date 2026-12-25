class Solution {
public:
    int partition(vector<int>& arr, int lo, int hi) {
        int pivot = lo + (hi - lo)/2;
        swap(arr[pivot], arr[lo]);
        int i = lo + 1, j = hi;
        while (i <= j) {
            if (arr[i] <= arr[lo]) i++;
            if (i > j) break;
            if (arr[j] >= arr[lo]) j--;
            if (i > j) break;
            if (arr[i] > arr[lo] && arr[j] < arr[lo]) {
                swap(arr[i], arr[j]);
                i++;
                j--;
            }
        }
        swap(arr[lo], arr[j]);
        return j;
    }

    int quickSort(vector<int>& arr, int lo, int hi, int idx) {
        int pvtIdx = partition(arr, lo, hi);

        if (pvtIdx < idx) return quickSort(arr, pvtIdx+1, hi, idx);
        else if (pvtIdx > idx) return quickSort(arr, lo, pvtIdx-1, idx);
        else return arr[pvtIdx];
    }

    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        return quickSort(nums, 0, n-1, n-k);
    }
};
