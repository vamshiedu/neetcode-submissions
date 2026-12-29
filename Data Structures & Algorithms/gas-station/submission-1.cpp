class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = cost.size();
        int totalCost = 0, totalGas = 0;
        for(int i = 0 ; i < n ; i++){
            totalCost += cost[i];
            totalGas += gas[i];
        }

        if(totalCost > totalGas){
            return -1;
        }
        int currGas = 0;
        int res = 0;
        for(int i = 0 ; i < n ; i++){
            currGas += gas[i] - cost[i];

            if(currGas < 0){
                currGas = 0;
                res = i + 1;
            }
        }

        return res;
    }
};
