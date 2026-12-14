class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> strsToAnagrams;

        for (auto str : strs) {
            vector<int> freq(26, 0);
            for (char c : str) {
                freq[c - 'a']++;
            }
            strsToAnagrams[freq].push_back(str);
        }

        vector<vector<string>> res;
        for (const auto& mapPair : strsToAnagrams) {
            res.push_back(mapPair.second);
        }
        return res;
    }
};