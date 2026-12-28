class Solution {
public:
    int countSubstrings(string s) {
        set<vector<int>> visited;
        unordered_map<string_view, bool> memo;
        return helper(s.data(), 0, s.size(), visited, memo);
    }

    int helper(string_view s, int l, int r, set<vector<int>>& visited, unordered_map<string_view, bool>& memo){

        string_view sv = s.substr(l, r-l);
        if (visited.contains({l, r})) {
            return 0;
        }
        visited.insert({l,r});

        if (l == r) {
            return 0;
        }

        if (auto it = memo.find(sv); it != memo.end()) {
            // do nothing
        }
        else if (std::equal(sv.begin(), sv.begin() + sv.size()/2, sv.rbegin())) {
            memo[sv] = true;
        }
        else {
            memo[sv] = false;
        }

        return memo[sv] + helper(s, l+1, r, visited, memo) + helper(s, l, r-1, visited, memo);
    }
};
