class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(string s: strs){
            ans+=s+"`";
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        string temp = "";
        for(char ch:s){
            if(ch=='`'){
                ans.push_back(temp);
                temp = "";
            }
            else{
                temp = temp + ch;
            }
        }
        return ans;
    }
};
