class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars(n);
        
        for (int i = 0; i < n; ++i) {
            double time = (double)(target - position[i]) / speed[i];
            cars[i] = {position[i], time};
        }

        // Sort cars by starting position from closest to target -> furthest
        sort(cars.rbegin(), cars.rend());

        stack<double> st; // Stores the arrival time of each distinct fleet

        for (const auto& [pos, time] : cars) {
            // Only push if the stack is empty OR this car arrives strictly later
            // than the fleet ahead of it (meaning it cannot catch up).
            if (st.empty() || time > st.top()) {
                st.push(time);
            }
            // If time <= st.top(), this car catches up to the fleet ahead
            // and merges into it, so we don't push a new fleet onto the stack.
        }

        return st.size();
    }
};
