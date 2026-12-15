class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left=0;
        int right=heights.size()-1;
        int maxArea=0;
        while(left<right){
            int width=right-left;
            int currentHeight=min(heights[left],heights[right]);
            maxArea=max(maxArea,currentHeight*width);
            if(heights[left]<heights[right]) left++;
        else right--;
        }
        return maxArea;
    }
};
