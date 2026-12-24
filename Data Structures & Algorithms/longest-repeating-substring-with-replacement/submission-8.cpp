class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char, int> counts;
        int max_len = 0;
        int max_rep = 0;

        int back = 0;
        int front = 0;
        while (front < s.size()) {
            counts[s[front]]++;
            if (counts[s[front]] > max_rep) {
                max_rep = counts[s[front]];
            }
            front++;

            int len = front - back - max_rep; 

            if (len <= k) {
                if (front-back > max_len) {
                    max_len = front-back;
                }
            }
            else {
                counts[s[back]]--;
                back++;
            }
            
        }
        return max_len;
    }
};
