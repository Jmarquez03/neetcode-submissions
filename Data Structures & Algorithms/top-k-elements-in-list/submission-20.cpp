class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // The plan: We need to keep a counter to know how many of each element exist in the array.
        vector<int> res;
        unordered_map<int, int> count;
        vector<vector<int>> freq(nums.size()+1);
        for(int& num : nums){
            if(count.contains(num))
            {
                ++count[num];
            }
            else
            {
                count[num] = 1;
            }
        }
        for(const auto& entry : count){
            freq[entry.second].push_back(entry.first);
        }
        for(int i = freq.size() - 1; i > 0; i--)
        {
            for(int& num : freq[i])
            {
                res.push_back(num);
                if(res.size() == k)
                    return res;
            }
        }  
        return res;      
    }
};
