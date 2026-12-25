class Solution {
public:
    int partition(vector<int>& arr, int lo, int hi) {
        int pivot = lo + rand() % (hi - lo + 1);
        swap(arr[lo], arr[pivot]);
        int i = lo+1, j = hi;
        while (i <= j) {
            if (arr[i] <= arr[lo]) i++;
            else if (arr[j] > arr[lo]) j--;
            else {
                swap(arr[i], arr[j]);
                i++;
                j--;
            }
        }
        swap(arr[lo], arr[j]);
        return j;
    }

    void quickSort(vector<int>& arr, int lo, int hi) {
        if (lo >= hi) return;
        int pi = partition(arr, lo, hi);
        quickSort(arr, lo, pi-1);
        quickSort(arr, pi+1, hi);
    }

    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        quickSort(nums, 0, n-1);
        return nums;
    }
};
