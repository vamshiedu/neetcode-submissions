class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int left = *max_element(nums.begin(), nums.end());
        int right = accumulate(nums.begin(), nums.end(), 0);
        int ans = right;
        while(left <= right){
            int mid = left + (right - left) / 2;

            if(canSplit(nums, k, mid)){
                ans = mid;
                right = mid - 1;
            }else{
                left = mid + 1;
            }
        }
        return ans;
    }
    bool canSplit(vector<int>& nums, int k, int maxSum){
        int currSubArrayCount = 1, currSum = 0;

        for(int num : nums){
            currSum += num;
            if(currSum > maxSum){
                currSubArrayCount++;
                if(currSubArrayCount > k) return false;
                currSum = num;
            }
        }

        return true;
    }
};