#include <bits/stdc++.h>

using namespace std;

class MinStack {
private:
    struct StackElement {
        int v;
        int m;
    };

    std::stack<StackElement> st;

public:
    MinStack() {}
    
    void push(int value) {
        st.push(StackElement{value, std::min(st.empty()?INT_MAX:st.top().m, value)});
    }
    
    void pop() {
        st.pop(); 
    }
    
    int top() {
        return st.top().v; 
    }
    
    int getMin() {
        return st.top().m; 
    }
};
