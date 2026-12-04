class Solution {
public:
    typedef pair<int, int> p;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int, int> map;
        priority_queue<p, vector<p>, greater<p>> pq;
        for (int num : nums) {
            map[num]++;
        }

        for (auto num : map) {
            pq.push({num.second, num.first});
            if (pq.size() > k) pq.pop();
        }

        while (pq.size() > 0) {
            p top = pq.top();
            pq.pop();
            ans.push_back(top.second);
        }
        
        return ans;
    }
};
