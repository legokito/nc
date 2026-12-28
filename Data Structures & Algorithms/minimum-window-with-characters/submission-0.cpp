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
        while (start < s.size()) {
            if (std::includes( 
                substr_chars.begin(), substr_chars.end(),
                chars.begin(), chars.end())) {

                if (end - start < result.size() || result.size() == 0 ) {
                    result = s.substr(start, end-start);
                }
                
                substr_chars.erase(s[start]);
                start++;
            }
            else if (end < s.size()){
                substr_chars.insert(s[end]);
                end++;
            }
            else {
                break;
            }
        }

        return result;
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
