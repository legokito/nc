class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        // n log n sol is using a priority queue - is there a better sol?
        priority_queue<int> stonePQ;

        int size = stones.size();

        for (int i = 0; i < stones.size(); i++){
            stonePQ.push(stones[i]);
        }

        while (stonePQ.size() > 1){
            int a = stonePQ.top(); stonePQ.pop();
            int b = stonePQ.top(); stonePQ.pop();

            stonePQ.push(a - b);
        }

        return stonePQ.top();
    }
};
