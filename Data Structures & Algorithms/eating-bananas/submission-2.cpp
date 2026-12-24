class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h){
        if (h == piles.size()){
            return *max_element(piles.begin(), piles.end());
        }
        else{
            int sum = accumulate(piles.begin(), piles.end(), 0);
            return (sum)/h + 1;
        }   
    }
};
