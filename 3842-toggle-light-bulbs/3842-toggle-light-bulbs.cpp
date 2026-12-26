class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> seen;
        for(int bulb:bulbs){
            if(seen.count(bulb)){
                seen.erase(bulb);
            }else{
                seen.insert(bulb);
            }
        }
        vector<int> ans(seen.begin(),seen.end());
        sort(ans.begin(),ans.end());
        return ans;
    }
};