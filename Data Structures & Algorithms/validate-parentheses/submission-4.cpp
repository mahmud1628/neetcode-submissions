class Solution {
public:
    bool isValid(string s) {
        stack<char> stck;

        for(char ch : s) {
            if(ch == '(' || ch == '{' || ch == '[') stck.push(ch);

            else {
                if(stck.empty()) return false;
                else if(ch == ')') {
                    if(stck.top() == '(') stck.pop();
                    else return false;
                }
                else if(ch == '}') {
                    if(stck.top() == '{') stck.pop();
                    else return false;
                }
                else if(ch == ']') {
                    if(stck.top() == '[') stck.pop();
                    else return false;
                }                
            }
        }

        return stck.empty();
    }
};
