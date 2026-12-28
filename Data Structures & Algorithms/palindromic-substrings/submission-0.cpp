class Solution {
public:
    int countSubstrings(string s) {
        map<vector<int>, bool> memo;
        return helper(s.data(), 0, s.size(), memo);
    }

    int helper(string_view s, int l, int r, map<vector<int>, bool>& memo){
        string_view sv = s.substr(l, r-l);
        if (memo.contains({l, r})) {
            return 0;
        }

        if (l == r) {
            return 0;
        }

        if (std::equal(sv.begin(), sv.begin() + sv.size()/2, sv.rbegin())) {
            memo[{l, r}] = true;
        }
        else {
            memo[{l, r}] = false;
        }

        return memo[{l, r}] + helper(s, l+1, r, memo) + helper(s, l, r-1, memo);
    }
};
