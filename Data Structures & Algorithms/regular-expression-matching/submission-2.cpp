class Solution {
public:
    bool isMatch(string s, string p) {
        int sIndex = 0;

        for (int i = 0; i < p.size(); i++){
            if (sIndex >= s.size()) return false;

            if (p[i] == '.'){
                sIndex++;
            }
            else if (p[i] == '*'){
                i += 1;
                if (i == p.size()) return true;

                while (i < p.size() && sIndex < s.size() && p[i] != s[sIndex]){
                    sIndex++;    
                }

                if (sIndex == s.size()) {
                    return false;
                }
                else{
                    continue;
                } 
            }
            else{
                if (s[sIndex] != p[i]) return false;
            }
        }


        if (sIndex == s.size()-1){
            return true;
        }
        return false;
    }
};
