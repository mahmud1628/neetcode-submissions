class Solution {
    bool is_operator(string & s) {
        if(s == "+" || s == "-" || s == "*" || s == "/") return true;
        return false;
    }

    int calc(string & s, int op1, int op2) {
        if(s == "+") return op1 + op2;
        if(s == "-") return op2 - op1;
        if(s == "*") return op2 * op1;
        if(s == "/") return op2 / op1;
    }
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> st;

        for(string s : tokens) {
            if(is_operator(s)) {
                int op1 = stoi(st.top());
                st.pop();
                int op2 = stoi(st.top());
                st.pop();
                int c = calc(s, op1, op2);
                st.push(to_string(c));
            } else {
                st.push(s);
            }
        }

        return stoi(st.top());
    }
};
