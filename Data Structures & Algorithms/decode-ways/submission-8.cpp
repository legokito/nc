class Solution {
public:
    int numDecodings(string s) {
        int size = s.size();

        if (size == 0) return 0;
        if (s[0] == '0') return 0;

        int count = 1;
        for (int i = 0; i < size-1; i++){
            if (s[i] == '0'){
                if (s[i-1] == '1' || s[i-1] == '2'){
                    continue;
                }
                else{
                    return 0;
                }
            }

            else if (s[i] == '1' && s[i+1] != '0'){
                count++;
            }
            else if (s[i] == '2' && 
                (s[i+1] != '7' && s[i+1] != '8' && s[i+1] != '9')){
                count++;
            }
        }
        return count;
    }
};
