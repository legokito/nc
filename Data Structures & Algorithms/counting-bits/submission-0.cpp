class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> output;
        for (int i = 0; i <= n; i++) {
            int num = i;
            int count = 0;
            while(num != 0) {
                num &= (num-1);
                count++;
            }
            output.push_back(count);
        }
        return output;
    }
};
