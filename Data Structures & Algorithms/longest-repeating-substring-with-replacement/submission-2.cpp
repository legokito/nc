class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char, int> counts;
        int max_len = 0;

        int back = 0;
        for (int front = 0; front < s.size(); front++) {
            counts[s[front]]++;

            if (front - back + 1 > max_len) {
                max_len = front - back + 1;
            }

            while ((front - back) - counts[s[front]] > k) {
                counts[s[back]]--;
                back++;
            }
        }

        return max_len;
    }
};
