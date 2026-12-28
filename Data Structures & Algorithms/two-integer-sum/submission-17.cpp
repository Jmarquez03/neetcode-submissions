class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> numMap;
        vector<int> ret;
        for(int i = 0; i < nums.size(); i++){
            int check = target - nums[i];
            if(numMap.contains(check)){
                ret = {numMap[check], i};
                return ret; 
            }
            numMap[nums[i]] = i;
        }
        return ret;
    }
};
