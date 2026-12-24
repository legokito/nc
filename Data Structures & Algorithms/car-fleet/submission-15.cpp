class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int size = position.size();

        vector<pair<int, int>> cars(size);
        for (int i = 0; i < size; i++){
            cars[i] = {position[i], speed[i]};
        }
        sort(cars.begin(), cars.end());

        vector<double> times(size);
        for (int i = 0; i < size; i++){
            times[i] = ((double)(target - cars[i].first) / cars[i].second);
        }

        double maxTime = 0;
        int total = 0; 
        for (int i = size-1; i >= 0; i--){
            if (times[i] > maxTime){
                total++;
                maxTime = times[i];
            }
        }
        return total;
    }
};
