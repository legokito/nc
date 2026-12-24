class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int size = s.size();
        if (size == 0) return 0;
        if (size == 1) return 1;

        unordered_set<int> check;

        int max_index = 0;
        int max_value = 0;
        int cur_index = 0;
        int cur_value = 0;

        for (int i = 0; i < size; i++){
            char x = s[i];
            if (check.find(x) == check.end()){
                check.insert(x);
                cur_value++; 
            }
            else{
                if (cur_value > max_value){
                    max_index = cur_index;
                    max_value = cur_value;
                }
                
                while (s[cur_index] != x && cur_index < size){
                    cur_index++;
                    check.erase(s[cur_index]);
                }
                cur_index++;

                cur_value = i - cur_index + 1;
            }
        }         

        if (cur_value > max_value) return cur_value;

        return max_value;
    }
};
