class MinStack {
public:
    int index = 0;
    int min = INT_MAX;
    std::vector<int> s;
    std::unordered_map<int, int> m;

    MinStack() {
    }
    
    void push(int val) {
        if (val < min) min = val;

        if (s.size() <= index){
            s.push_back(val);
        }
        else{
            s[index] = val;
        }
        m[index] = min;
        index++;
    }
    
    void pop() {
        if (index == 1){
            min = INT_MAX;
            index--;
        } 
        else if (index > 1){
            min = m[index-2];
            index--;
        }
    }
    
    int top() {
        return s[index-1];
    }
    
    int getMin() {
        return m[index-1];
    }
};
