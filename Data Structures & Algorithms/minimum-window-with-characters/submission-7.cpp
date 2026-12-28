class Solution {
public:
    string minWindow(string s, string t) {
        std::unordered_map<char, int> total_counts;
        int total_count = 0;
        for (char c : t) {
            total_counts[c]++;
            total_count++;
        }

        std::unordered_map<char, int> active_counts;
        int active_count = 0;

        int start = 0; int r_s = 0;
        int end = 0; int r_e = 0;

        while (start < s.size()) {
            if (active_count == total_count) {
                if (end - start <= r_e - r_s || r_e - r_s == 0) {
                    r_s = start;
                    r_e = end;
                }

                active_counts[s[start]]--;
                if (active_counts[s[start]] < total_counts[s[start]]) {
                    active_count--;
                }
                start++;
            }
            else if (end < s.size()){
                if (total_counts.contains(s[end]) && 
                    total_counts[s[end]] > active_counts[s[end]]) {
                    active_count++;
                }
                active_counts[s[end++]]++;
            }
            else {
                break;
            }
        }

        return s.substr(r_s, r_e - r_s);
    }
};

/*


*/

/* 






if not matched move right window forward
if / when matched snapshot and move left window till matched

keep the shortest substring always stored in some string variable
that is initially ""



*/
