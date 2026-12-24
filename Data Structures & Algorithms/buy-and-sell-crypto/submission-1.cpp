class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices[0];
        int maximum = prices[0];
        int val = 0;

        int size = prices.size();
        for (int i = 0; i < size; i++){
            if (prices[i] < min){
                min = prices[i];
                maximum = 0;
            }
            if (prices[i] > maximum){
                maximum = prices[i];
                val = max(val, maximum - min);
            }
        }

        return val;
    }
};
