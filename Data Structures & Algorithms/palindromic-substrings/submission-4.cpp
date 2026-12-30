class Solution {
public:
    int countSubstrings(string s) {
        int count = 0;

        for (int i = 0; i < s.size(); i++) {
            for (int j = 0; j < 2; j++) {
                count += growPalindrome(s, i, i+j);
            }
        } 

        return count;
    }

    int growPalindrome(const string& s, int l, int r) {
        if (l < 0 || r >= s.size() || s[l] != s[r]) {
            return 0;
        }
        else {
            return 1 + growPalindrome(s, l-1, r+1);
        }
    }

};
