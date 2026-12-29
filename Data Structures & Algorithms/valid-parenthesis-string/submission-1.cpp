class Solution {
public:
    bool checkValidString(string s) {
        stack<int> leftBrackets, stars;

        for(int i = 0 ; i < s.size() ; i++){
            if(s[i] == '('){
                leftBrackets.push(i);
            }else if(s[i] == '*'){
                stars.push(i);
            }else{
                if(leftBrackets.empty() && stars.empty()) return false;
                if(!leftBrackets.empty()){
                    leftBrackets.pop();
                }else{
                    stars.pop();
                }
            }
        }

        while(!leftBrackets.empty() && !stars.empty()){
            if(leftBrackets.top() > stars.top()) return false;
            leftBrackets.pop();
            stars.pop();
        }
        return leftBrackets.empty();
    }
};
