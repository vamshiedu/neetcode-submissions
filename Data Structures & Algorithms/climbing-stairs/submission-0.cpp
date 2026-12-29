class Solution {
public:
    vector<int>temp;
    int dp(int i, int n){
        if(i == n){
            return 1;
        }
        if(i > n){
            return 0;
        }
        if(temp[i] != -1){
            return temp[i];
        }
        int oneStep = dp(i + 1, n);
        int twoStep = dp(i + 2, n);
        temp[i] = oneStep + twoStep;
        return temp[i];
    }
    int climbStairs(int n) {
        temp.resize(n + 1, -1);
        return dp(0, n);
    }
};
