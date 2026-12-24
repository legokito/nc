class Solution {
public:
    int numDecodings(string s) {
        int size = s.size();

        if (size == 0) return 0;
        if (s[0] == '0') return 0;

        vector<int> dp(size+1);

        dp[0] = 1;
        dp[1] = 1;

        for (int i = 2; i < size+1; i++){
            char cur = s[i-1];
            char prev = s[i-2];

            if (cur != '0'){
                dp[i] += dp[i-1];
                if (isLetter(prev, cur)) dp[i] += dp[i-2];
            }
            else{
                if (prev == '1' || prev == '2'){
                    dp[i] += dp[i-2];
                }
                else{
                    return 0;
                }
            }

        }
        return dp[size];
    }

    bool isLetter(char prev, char cur){
        if (prev == '1' || (prev == '2' && cur != '7'&& cur != '8' && cur != '9')){
            return true;
        }
        return false;
    }
};
