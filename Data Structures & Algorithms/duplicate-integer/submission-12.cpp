class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> numSet(nums.begin(), nums.end());
        return nums.size() != numSet.size();
    }
};