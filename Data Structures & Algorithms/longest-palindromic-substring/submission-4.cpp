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

        // case 1 - odd center
        string ans = "";
        ans += s[cen];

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
        string ansA = "";
        for (int i = ans.size()-1; i > 0; i--){
            ansA += ans[i];
        }
        ansA += ans;
        
        // case 2 - even center
        string ansB = "";
        if (cen != totalLen - 1 && s[cen] == s[cen+1]){
            delta = 1;
            ans = "";
            ans += s[cen];
            ans += s[cen];

            while (cen + delta + 1 < totalLen && cen - delta >= 0){
                char left = s[cen - delta];
                char right = s[cen + delta + 1];
                
                if (left == right){
                    ans += right;
                }
                else{ 
                    break;
                }
                delta++; 
            }

            // build string in reverse. 
            for (int i = ans.size()-1; i > 1; i--){
                ansB += ans[i];
            }
            ansB += ans;
        }

        return ansA.size() > ansB.size() ? ansA : ansB;
    }
    
};
