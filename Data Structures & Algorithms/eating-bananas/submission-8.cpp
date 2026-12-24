class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h){
        int size = piles.size();

        if (h == piles.size()){
            return *max_element(piles.begin(), piles.end());
        }
        else{
            long sum = 0;
            for (long i = 0; i < size; i++) sum += piles[i];
            
            sort(piles.begin(), piles.end());

            long other = sum/h > size-1 ? piles[size-1] : piles[sum/h];  
            return min((sum)/h + 1, other);
        }   
    }
};
