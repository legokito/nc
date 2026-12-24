class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h){
    

    int sum = std::accumulate(piles.begin(), piles.end(), 0);

    std::sort(piles.begin(), piles.end());
        return sum/h > piles.size()-1 ? piles[piles.size()-1] : piles[sum/h];
    }
};
