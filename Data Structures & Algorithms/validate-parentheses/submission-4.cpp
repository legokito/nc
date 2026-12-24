class Solution {
public:
    bool isValid(string s) {
        stack<char> open;
        int size = s.size();
        for (int i = 0; i < size; i++){
            if (s[i] == '{' || s[i] == '(' || s[i] == '['){
                open.push(s[i]);
            }
            else if (open.empty()){
                return false;
            }
            else if (s[i] == '}'){
                if (open.top() == '{'){
                    open.pop();
                }
                else{
                    return false;
                }
            }
            else if (s[i] == ')'){
                if (open.top() == '('){
                    open.pop();
                }
                else{
                    return false;
                }
            }
            else if (s[i] == ']'){
                if (open.top() == '['){
                    open.pop();
                }
                else{
                    return false;
                }
            }
        }
        if (open.empty())
            return true;
        else 
            return false;
    }
};
