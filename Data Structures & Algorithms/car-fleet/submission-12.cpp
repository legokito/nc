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

        int total = 0;
        unordered_set<double> arrival_times;
        for (int i = size-1; i > 0; i--){
            while (i > 0 && times[i] > times[i-1]){
                times[i-1] = times[i];
                i--;
            }
            total++;
            arrival_times.insert(times[i]);
        }

        return total > 0 ? total : 1;
        // return arrival_times.size() > 0 ? arrival_times.size() : 1;
    }
};
