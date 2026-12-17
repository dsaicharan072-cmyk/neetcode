class MinStack {
public:
    vector<pair<int,int>>v;
    MinStack() {
        
    }
    
    void push(int val) {
        int minval=getMin();
        if(v.size()==0||minval>val)minval=val;
        v.push_back({val,minval});
    }
    
    void pop() {
        v.pop_back();
    }
    
    int top() {
        return v.size()==0?-1:v.back().first;
    }
    
    int getMin() {
        return v.size()==0?-1:v.back().second;
    }
};
