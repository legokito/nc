class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> subprobs(amount+1); //index matches subproblem amount 

        subprobs[0] = 0;
        for (int i = 1; i < amount+1; i++){
            subprobs[i] = chooseCoin(coins, subprobs, i);
        }

        return subprobs[amount];
    }

    int chooseCoin(vector<int>& coins, vector<int>& subprobs, int amount){
        int temp;
        int minValue = 2147483647;

        for (int i = 0; i < coins.size(); i++){
            if (amount < coins[i]) continue;

            temp = subprobs[amount - coins[i]];
            if (temp != -1){
                minValue = min(minValue, temp);
            }
        }

        if (minValue == 2147483647){
            subprobs[amount] = -1;
        }
        else{
            subprobs[amount] = 1 + minValue;
        }
        return subprobs[amount];
    }

};
