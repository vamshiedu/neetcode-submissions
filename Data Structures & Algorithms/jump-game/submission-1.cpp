class Solution {
public:
    map<int, bool> memo;
    bool dfs(vector<int>& nums, int i, int n){
        if(memo.count(i)){
            return memo[i];
        }
        if(i == n - 1){
            return true;
        }

        if(nums[i] == 0){
            return false;
        }
        for(int j = i + 1 ; j <= i + nums[i] && j < n ; j++){
            if(dfs(nums, j, n)){
                memo[i] = true;
                return true;
            }
        }
        memo[i] = false;
        return false;

    }
    bool canJump(vector<int>& nums) {
        int n = nums.size();

        return dfs(nums, 0, n);
    }
};
