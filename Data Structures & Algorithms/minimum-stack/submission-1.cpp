class MinStack {
public:
    std::vector<int> mystack;
    std::vector<int> prefix;

    void push(int val) {
        mystack.push_back(val);

        int new_min = INT_MAX;
        new_min = (prefix.size() > 0)? std::min(prefix.back(), val) : val;
        prefix.push_back(new_min);
    }
    
    void pop() {
        mystack.pop_back();
        prefix.pop_back();
    }
    
    int top() {
        return mystack.back();
    }
    
    int getMin() {
        return prefix.back();
    }
};
