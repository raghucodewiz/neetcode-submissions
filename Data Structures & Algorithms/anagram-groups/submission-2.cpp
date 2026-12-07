class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;

        std::unordered_map<std::string, std::vector<std::string>> sortKeyAnagramSet;
        for(auto word : strs)
        {
            string key = word;
            std::sort(key.begin(), key.end());
            sortKeyAnagramSet[key].push_back(word);
        }

        for(const auto& iter :  sortKeyAnagramSet)
        {
            res.push_back(iter.second);
        }
        return res;
    }
};
