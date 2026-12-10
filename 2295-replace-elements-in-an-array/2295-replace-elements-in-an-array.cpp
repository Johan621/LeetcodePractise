class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n = nums.size();
        vector<int> resarr = nums;
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        int m = operations.size();
        for(int i=0;i<m;i++){
            resarr[mp[operations[i][0]]] = operations[i][1];
            mp[operations[i][1]] = mp[operations[i][0]];
            mp.erase(operations[i][0]);
        }
        return resarr;
    }
};