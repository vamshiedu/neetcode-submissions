class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        
        // Initialize the result array with 1s
        vector<int> result(n, 1);
        
        // Left product (prefix)
        int left = 1;
        for (int i = 0; i < n; ++i) {
            result[i] *= left;  // Multiply the current result with the left product
            left *= nums[i];  // Update the left product
        }
        
        // Right product (suffix)
        int right = 1;
        for (int i = n - 1; i >= 0; --i) {
            result[i] *= right;  // Multiply the current result with the right product
            right *= nums[i];  // Update the right product
        }
        
        return result;
    }
};
