class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        for(string& ch:tokens){
            if(ch == "+"){
                int b = stk.top(); 
                stk.pop();
                int a = stk.top();
                stk.pop();
                stk.push(a+b);
            }else if(ch == "-"){
                int b = stk.top();stk.pop();
                int a = stk.top();stk.pop();
                stk.push(a-b);
            }else if(ch == "*"){
                int b = stk.top();stk.pop();
                int a = stk.top();stk.pop();
                stk.push(a*b);
            }else if(ch == "/"){
                int b = stk.top();stk.pop();
                int a = stk.top();stk.pop();
                stk.push(a/b);
            }else{
                stk.push(stoi(ch));
            }
        }
        return stk.top();
    }
};