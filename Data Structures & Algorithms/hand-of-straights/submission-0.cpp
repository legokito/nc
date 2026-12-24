class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int size = hand.size();
        if (size % groupSize != 0) return false;

        map<int, int> freqs;

        for (int i = 0; i < size; i++){
            freqs[hand[i]]++;
        }
        
        while (!freqs.empty()){
            int starting = freqs.begin()->first;
            for (int i = starting; i < starting+groupSize; i++){
                if (!freqs.contains(i)){
                    return false;
                }
                else{
                    freqs[i]--;
                    if (freqs[i] == 0) freqs.erase(i);
                }
            }
        }
        return true;
    }
};
