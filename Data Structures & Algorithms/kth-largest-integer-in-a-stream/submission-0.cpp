class KthLargest {
public:
    int k_val;
    priority_queue<int> heap;    

    KthLargest(int k, vector<int>& nums) {
        int size = nums.size();
        k_val = k;
        for (int i = 0; i < size; i++){
            heap.push(nums[i]);
        }
    }
    
    int add(int val) {
        heap.push(val);

        if (heap.size() < k_val){
            return 0;
        }

        vector<int> temp; 
        for (int i = 0; i < k_val-1; i++){
            temp.push_back(heap.top());
            heap.pop();
        }

        int r = heap.top();

        for (int i = 0; i < k_val-1; i++){
            heap.push(temp[i]);
        }

        return r;
    }
};
