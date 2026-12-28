class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if(nums.size()==k) return nums;
        map<int,int> mp;
        int n = nums.size();
        vector<int> ans;
        for(auto num : nums){
            mp[num]++;
        }
        vector<vector<int>> bucket(n+1);
        for(auto val:mp){
            int nums = val.first;
            int freq = val.second;
            bucket[freq].push_back(nums);
        }
        for(int i=n;i>=0&&ans.size()<k;i--){
            if(!bucket[i].empty()){
                for(auto num:bucket[i]){
                    ans.push_back(num);
                    if(ans.size()==k){
                        break;
                    }
                }
            }
        }
        return ans;
    }
};