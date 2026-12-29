class Solution {
public:
    int countSubstrings(string s) {
        int count = 0;
        string_view view = s;
        unordered_map<string_view, bool> memo;
        for (int i = 1; i <= s.size(); i++) {
            for (int j = 0; j < i; j++) {
                string_view sv = view.substr(j, i-j);
                memo[sv] = isPalindrome(sv, memo);
                count += memo[sv];
            }
        }

        return count;
    }

    bool isPalindrome(string_view sv, unordered_map<string_view, bool>& memo) {
        if (memo.contains(sv)) {
            return memo[sv];
        }

        if (sv.size() < 2) {
            memo[sv] = true;
        }
        else {
            if (sv[0] == sv[sv.size()-1]) {
                string_view substr = sv.substr(1, sv.size()-2);
                memo[sv] = isPalindrome(substr, memo);
            }
            else {
                memo[sv] = false;
            }
        }

        return memo[sv];
    }

};
