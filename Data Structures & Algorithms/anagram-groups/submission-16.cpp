class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ret;
        std::unordered_map<string, int> sortedStrs;
        for(string& str : strs){
            // Get a copy of the string to sort
            string checkStr = str;
            // Sort the string
            sort(checkStr.begin(), checkStr.end());
            // Check if there is already an anagram in the map
            if(sortedStrs.contains(checkStr)){
                // If there is, then we append to the return vector
                ret[sortedStrs[checkStr]].push_back(str);
            }
            // If there is not already an existing anagram
            else
            {
                // We create an entry vector
                vector<string> add = {str};
                // We append the vector to the return vector
                ret.push_back(add);
                // Log the index to the map for future reference
                sortedStrs[checkStr] = ret.size() - 1;
            }
        }
        return ret;
    }
};
