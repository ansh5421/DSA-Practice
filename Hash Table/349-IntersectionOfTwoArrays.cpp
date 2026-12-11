class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> result;
        unordered_set<int> set;

        for (int ele : nums1) {
            set.insert(ele);
        }

        for (int ele : nums2) {
            if (set.contains(ele)) {
                result.push_back(ele);
                set.erase(ele);
            }
        }
        return result;
    }
};
