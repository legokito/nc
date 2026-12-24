class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char, int> counts;
        int max_len = 0;
        int max_value_index = 0;

        int back = 0;
        for (int front = 0; front < s.size(); ) {
            counts[s[front]]++;
            front++;
            while ((front - back) - counts[s[max_value_index]] > k) {
                if (counts[s[front-1]] > counts[s[max_value_index]]) {
                    max_value_index = front-1;
                }   
                counts[s[back]]--;
                back++;
            }

            if (front - back > max_len) {
                max_len = front - back;
            }
        }

        return max_len;
    }
};
