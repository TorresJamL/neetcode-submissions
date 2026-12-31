class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int l = 0, r = heights.size() - 1;

        while (l < r) {
            int area = min(heights[l], heights[r]) * (r - l);
            if (area > maxArea) {
                maxArea = area;
            }
            if (heights[l] < heights[r]) {
                l++;
            } else if (heights[l] > heights[r]) {
                r--;
            } else {
                l++;
                r--;
            }
        }
        return maxArea;
    }
};
