class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int size = tokens.size();
        int ans = std::stoi(tokens[0]);    
        
        if (size == 1) return ans;

        stack<int> nums;
        for (int i = 1; i < size; i++){
            if (tokens[i] == "+") {
                ans += nums.top();
                nums.pop();
            }  
            else if (tokens[i] == "-") {
                ans -= nums.top();
                nums.pop();
            }
            else if (tokens[i] == "*") {
                ans *= nums.top();
                nums.pop();
            }  
            else if (tokens[i] == "/") {
                ans *= nums.top();
                nums.pop();
            }
            else{
                nums.push(std::stoi(tokens[i]));
            }
        }

        return ans;
    }
};
