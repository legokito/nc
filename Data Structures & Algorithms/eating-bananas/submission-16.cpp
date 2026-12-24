class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h){
        int size = piles.size();
        int sum = accumulate(piles.begin(), piles.end(), 0);

        if (size == 1) return (piles[0] + h - 1) / h;

        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
                
        while (low != high){
            int cur = ((high - low) / 2) + low;
            if (isSuccessful(cur, piles, h)){
                high = cur;
            }
            else{
                if (low == cur){
                    low++;
                }
                else{
                    low = cur;
                }
            }
        }

        return low;
    }
    

    bool isSuccessful(int x, vector<int>& piles, int h){
        int count = 0;
        for (int i : piles){
            count += (i + x - 1) / x;
        }
        
        return count <= h;
    }
};
