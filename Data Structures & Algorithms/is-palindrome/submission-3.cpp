class Solution {
public:
    bool isPalindrome(string s) {
        int forwardSkip = 0;
        int backwardSkip = 0;
        for (int i = 0; i < (s.size()+1)/2; i++){
            while (!isalnum(s[i+forwardSkip])) forwardSkip++;
            while (!isalnum(s[s.size()-i-1-backwardSkip])) backwardSkip++;
            
            if (tolower(s[i + forwardSkip]) != tolower(s[s.size()-i-1-backwardSkip])) return false;
        }
        return true;
    }
};
