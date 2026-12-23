class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;
        while (left < right) {
            int mid = left + (right - left) / 2;
            // If mid element is greater than the rightmost element,
            // the minimum (rotation pivot) must be in the right half.
            if (nums[mid] > nums[right]) {
                left = mid + 1;
            } else {
                // Otherwise, the minimum is at mid or to its left.
                right = mid;
            }
        }
        // When left == right, we have narrowed down to the minimum element
        return nums[left];
    }
};
