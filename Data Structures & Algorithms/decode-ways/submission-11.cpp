class Solution {
public:
    int numDecodings(string s) {
        int size = s.size();

        if (size == 0) return 0;
        if (s[0] == '0') return 0;

        int count = 0;
        
        for (int i = 0; i < size; i++){
            if (i == 0) count++;

            else if (i == 1){
                if (isLetter(s[0], s[1]) && s[1] != '0'){
                    count++;
                }
                
            }
            else{
                if (isLetter(s[i-1], s[i]) && s[i] != '0'){
                    count++;
                    // if (isLetter(s[i-2], s[i-1])){
                        // count++;
                    // }
                }
                
                if (s[i] == 0 && s[i-1] != '1' && s[i-1] != '2'){
                    return 0;
                }
            }
        }
        return count;
    }

    bool isLetter(char prev, char cur){
        if (prev == '1' || (prev == '2' && cur != '7'&& cur != '8' && cur != '9')){
            return true;
        }
        return false;
    }
};
