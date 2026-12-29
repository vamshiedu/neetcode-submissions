class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        int ans = 0;
        map<int, int> freq;
        int maxf = 0;

        for(int r = 0; r < s.size() ; r++){
            freq[s[r]]++;
            maxf = max(maxf, freq[s[r]]);
            if((r - l + 1) - maxf > k){
                freq[s[l]]--;
                l++;
            }
            ans = max(ans, (r - l + 1));
        }

        return ans;
    }
};
