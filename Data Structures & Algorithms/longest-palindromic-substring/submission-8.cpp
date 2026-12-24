class Solution {
public:
    string longestPalindrome(string s) {
        int size = s.size();
        if (size == 0) return "";
        if (size == 1) return s;

        int ans = 0; 
        int ans_index = 0;

        for (int i = 0; i < size; i++){
            int temp = buildPalindrome(s, i);
            if (temp > ans){
                ans = temp;
                ans_index = i - ((temp-1)/2);
            } 
        }
        return s.substr(ans_index, ans);
    }

    int buildPalindrome(string& s, int cen){
        int totalLen = s.size();
        int delta = 0;

        bool continueOdd = true;
        bool continueEven = true;

        int ansLengthOdd = 0;
        int ansLengthEven = 0;

        while (cen + delta < totalLen && cen - delta >= 0 && 
                (continueOdd || continueEven)){
            if (continueOdd){
                char left = s[cen - delta];
                char right = s[cen + delta];
                if (delta == 0) ansLengthOdd += 1;
                else if (left == right) ansLengthOdd += 2; 
                else continueOdd = false;
            }
            if (continueEven && cen + delta + 1 < totalLen){
                char left = s[cen - delta];
                char right = s[cen + delta + 1];
                if (left == right) ansLengthEven += 2; 
                else continueEven = false;
            }
            delta++;
        }

        return max(ansLengthOdd, ansLengthEven);
    }
    
};
