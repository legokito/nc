class Solution {
public:
    string longestPalindrome(string s) {
        int size = s.size();
        if (size == 0) return "";
        if (size == 1) return s;

        string ans = ""; 

        for (int i = 0; i < size; i++){
            string temp = buildPalindrome(s, i);
            if (temp.size() > ans.size()) ans = temp;
        }

        return ans;
    }

    string buildPalindrome(string s, int cen){
        int totalLen = s.size();
        int delta = 1;

        string ans = "";
        ans += s[cen];

        bool check_edge = false;
        while (cen + delta < totalLen && cen - delta >= 0){
            char left = s[cen - delta];
            char right = s[cen + delta];
            
            if (left == right){
                ans += right;
            }
            else{ 
                break;
            }
            delta++; 
        }

        // build string in reverse. 
        string actual_ans = "";
        for (int i = ans.size()-1; i > 0; i--){
            actual_ans += ans[i];
        }
        actual_ans += ans;

        // edge case of all chars being same and extra edge char existing
        if (cen - delta >= 0){
            char left = s[cen - delta];
            if (edge_case(actual_ans, left)) actual_ans += left;
        }
        else if (cen + delta < totalLen){
            char right = s[cen + delta];
            if (edge_case(actual_ans, right)) actual_ans += right;
        }
        
        return actual_ans;
    }

    bool edge_case(string actual_ans, char x){
        int size = actual_ans.size();
        for (int i = 0; i < size; i++){
            if (x != actual_ans[i]){
                return false;
            }
        }
        return true;
    }
    
};
