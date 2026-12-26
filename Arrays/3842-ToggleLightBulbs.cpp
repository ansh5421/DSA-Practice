class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] = {0};
        for (int bulb : bulbs) {
            arr[bulb]++;
        }
        vector<int> answer;
        for (int i = 1; i <= 100; i++) {
            if (arr[i] % 2 == 1) answer.push_back(i);
        }
        sort(answer.begin(), answer.end());
        return answer;
    }
};
