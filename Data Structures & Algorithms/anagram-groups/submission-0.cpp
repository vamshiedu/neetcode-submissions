class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        map<string,vector<string>> mp;
        for(int i=0;i<strs.size();i++){
            int arr[26] = {0};
            for(char ch : strs[i]){
                arr[ch-'a']++;
            }
            string key = "";
            for(int nums: arr){
                key = key + to_string(nums) + ',';
            }
            mp[key].push_back(strs[i]);
        }
        for(auto s:mp){
            ans.push_back(s.second);
        }
        return ans;
    }
};
