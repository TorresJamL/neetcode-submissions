class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        // First sort--sorting allows us to treat it like twosum.
        // It is possible to implement counting sort, but we can have negatives so we'd have to adjust 
        // the algorithm. 
        // For now, we should use C++ default std::sort which is O(n log n) time complexity
        vector<int> sorted_nums = nums;
        sort(sorted_nums.begin(), sorted_nums.end());

        // 1 for loop represent the 3rd index for summing
        for (int i = 0; i < sorted_nums.size(); ++i) {
            if (i > 0 && sorted_nums[i] == sorted_nums[i-1]) {
                continue;
            }
            int l = i + 1, r = sorted_nums.size() - 1;
            int target = -sorted_nums[i];
            while (l < r) {
                if (l-1 != i && sorted_nums[l] == sorted_nums[l-1]) {
                    ++l;
                    continue;
                } 
                if (target == sorted_nums[l] + sorted_nums[r]) {
                    vector<int> our_three = {sorted_nums[l], sorted_nums[i], sorted_nums[r]};
                    res.push_back(our_three);
                    ++l; --r;
                } else if (target >  sorted_nums[l] + sorted_nums[r]) {
                    ++l;
                } else {
                    --r;
                }
            }
        }
        return res;
    }
};
