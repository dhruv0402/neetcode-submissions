#include <stack>
#include <algorithm>
#include <utility>

using namespace std;

class MinStack {
private:
    // Each element stores: {actual_value, minimum_value_at_or_below_this_level}
    stack<pair<int, int>> st;

public:
    MinStack() {

    } 
    void push(int val) {
        if (st.empty()) {
            st.push({val, val});
        } else {
            int currentMin = min(val, st.top().second);
            st.push({val, currentMin});
        }
    }
    void pop() {
        st.pop();
    }
    int top() {
        return st.top().first;
    }
    int getMin() {
        return st.top().second;
    }
};
