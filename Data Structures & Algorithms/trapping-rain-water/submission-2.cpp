class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> minL(height.size(), 0);
        vector<int> minR(height.size(), 0);

        for (int i = 1; i < height.size(); ++i) {
            if (height[i-1] > minL[i-1]) minL[i] = height[i-1];
            else minL[i] = minL[i-1];
        }
        for (int i = height.size()-2; i >= 0; --i) {
            if (height[i+1] > minR[i+1]) minR[i] = height[i+1];
            else minR[i] = minR[i+1];
        }

        int waterTrapped = 0;
        for (int i = 1; i < height.size()-1; ++i) {
            int minLR = min(minL[i], minR[i]);
            int waterFit = minLR - height[i];
            waterTrapped += max(waterFit, 0);
        }
        return waterTrapped;
    }
};
