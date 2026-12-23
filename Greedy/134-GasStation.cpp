class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalFuel = 0, currFuel = 0, idx = 0;

        for (int i = 0; i < gas.size(); i++) {
            int net = gas[i] - cost[i];
            totalFuel += net;
            currFuel += net;

            if (currFuel < 0) {
                idx = i + 1;
                currFuel = 0;
            }
        }

        return totalFuel < 0 ? -1 : idx;
    }
};
