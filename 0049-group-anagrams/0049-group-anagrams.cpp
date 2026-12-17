class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> hash;
        for(string s:strs){
            string sortedS = s;
            sort(sortedS.begin(),sortedS.end());
            hash[sortedS].push_back(s);
        }
        vector<vector<string>> arr;
        for(auto& stringvec:hash){
            arr.push_back(stringvec.second);
        }
        return arr;
    }
};
