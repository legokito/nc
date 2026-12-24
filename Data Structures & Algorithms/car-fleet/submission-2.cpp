class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int size = position.size();

        vector<pair<int, int>> cars(size);
        for (int i = 0; i < size; i++){
            cars[i] = {position[i], speed[i]};
        }
        sort(cars.begin(), cars.end());

        vector<int> times(size);
        for (int i = 0; i < size; i++){
            times[i] = 1 + ((target - cars[i].first - 1) / cars[i].second);
        }

        unordered_set<int> arrival_times;
        for (int i = 0; i < size-1; i++){
            while (i < size-1 && times[i] <= times[i+1]){
                i++;
            }
            arrival_times.insert(times[i]);
        }
        arrival_times.insert(times[size-1]);

        return arrival_times.size() > 0 ? arrival_times.size() : 1;
    }
};
