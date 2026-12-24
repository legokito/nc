class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int left = 0;
        int right = 0;
        int count = 0;
        int maxLen = 0;
        char cur = s[0];

        while (left < n){
            // count sub
            while (count <= k && right < n){
                if (s[right] == cur){
                    // do nothing 
                }
                else if (count == k){
                    break;
                }
                else{
                    count++;
                }
                right++;
            }
            maxLen = std::max(maxLen, right - left);

            // move ahead / reset
            while (s[left] == cur){
                left++;
            }
            right = left;
            cur = s[left];
            count = 0;
        }

        return maxLen;
    }
};
