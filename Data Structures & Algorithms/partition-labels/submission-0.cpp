class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> ans;
        unordered_map<int, int> lastIndex;
        int n = s.size();

        for(int i = 0 ; i < n ; i++){
            lastIndex[s[i]] = i;
        }

        int size = 0, end = 0;
        for(int i = 0 ; i < n ; i++){
            size++;
            end = max(end, lastIndex[s[i]]);

            if(i == end){
                ans.push_back(size);
                size = 0;
            }
        }

        return ans;
    }
};
