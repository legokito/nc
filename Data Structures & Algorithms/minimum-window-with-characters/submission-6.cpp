class Solution {
public:
    string minWindow(string s, string t) {
        std::multiset<char> chars;
        for (char c : t) {
            chars.insert(c);
        }

        string result = "";

        std::multiset<char> substr_chars;
        int start = 0;
        int end = 0;

        int r_s = 0;
        int r_e = 0;

        while (start < s.size()) {
            if (std::includes( 
                substr_chars.begin(), substr_chars.end(),
                chars.begin(), chars.end())) {

                if ( end - start <= r_e - r_s || r_e - r_s == 0) {
                    r_s = start;
                    r_e = end;
                }

                do {
                    auto it = substr_chars.find(s[start++]);
                    if (it != substr_chars.end()) { substr_chars.erase(it); }
                } while (start < s.size() && !chars.contains(s[start])); 
            }
            else if (end < s.size()){
                substr_chars.insert(s[end++]);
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
