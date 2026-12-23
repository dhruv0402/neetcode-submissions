class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st; // Stores indices of bars in strictly increasing height order
        int maxArea = 0;

        // Loop up to n (inclusive) using 0 as a sentinel height to flush remaining bars
        for (int i = 0; i <= n; ++i) {
            int currentHeight = (i == n) ? 0 : heights[i];

            // Whenever the current bar is shorter than the bar at the top of the stack,
            // we have found the right boundary for the bar on top.
            while (!st.empty() && currentHeight < heights[st.top()]) {
                int h = heights[st.top()];
                st.pop();

                // If the stack is empty, the popped bar extends all the way to index 0.
                // Otherwise, its left boundary is the index of the new stack top.
                int width = st.empty() ? i : i - st.top() - 1;
                maxArea = max(maxArea, h * width);
            }

            st.push(i);
        }

        return maxArea;
    }
};
