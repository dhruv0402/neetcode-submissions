#include <vector>
#include <deque>

using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> result;
        deque<int> dq; // Stores indices of elements in decreasing order of their values

        for (int i = 0; i < nums.size(); ++i) {
            // 1. Remove the front index if it has slid out of the current window
            if (!dq.empty() && dq.front() == i - k) {
                dq.pop_front();
            }

            // 2. Maintain decreasing order: remove smaller elements from the back
            // because they can never be the maximum while nums[i] is in the window
            while (!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();
            }

            // 3. Add the current element's index to the back
            dq.push_back(i);

            // 4. Once the first window of size k is reached, record the maximum (front of deque)
            if (i >= k - 1) {
                result.push_back(nums[dq.front()]);
            }
        }

        return result;
    }
};
