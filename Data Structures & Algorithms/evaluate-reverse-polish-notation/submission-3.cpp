class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int size = tokens.size();
        int ans = std::stoi(tokens[0]);    
        
        if (size == 1) return ans;

        stack<int> nums;
        for (int i = 0; i < size; i++){
            if (tokens[i] == "+") {
                int a = nums.top();
                nums.pop();
                int b = nums.top();
                nums.pop();

                nums.push(b+a);
            }  
            else if (tokens[i] == "-") {
                int a = nums.top();
                nums.pop();
                int b = nums.top();
                nums.pop();

                nums.push(b-a);
            }
            else if (tokens[i] == "*") {
                int a = nums.top();
                nums.pop();
                int b = nums.top();
                nums.pop();

                nums.push(b*a);
            }  
            else if (tokens[i] == "/") {
                int a = nums.top();
                nums.pop();
                int b = nums.top();
                nums.pop();

                nums.push(b/a);
            }
            else{
                nums.push(std::stoi(tokens[i]));
            }

        }

        return nums.top();
    }
};
