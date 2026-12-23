class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        /*
        We can have two pointers, l and r, where r only moves when numbers[l] + numbers[r] would be > than target.
        */
        int l = 0, r = numbers.size() - 1;
        while (l < r) {
            int sum = numbers[l] + numbers[r];
            if (sum == target) { return {l + 1, r + 1}; }
            else if (sum < target) { l++; }
            else { r--; }
        }
        return {-1, -1}; // A correct answer is assumed to always exist.
    }
};
