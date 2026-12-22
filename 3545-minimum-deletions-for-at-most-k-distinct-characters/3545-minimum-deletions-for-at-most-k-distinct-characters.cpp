class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char ch:s){
            freq[ch-'a']++;
        }
        vector<int> v;
        for(int i:freq){
            if(i>0)
                v.push_back(i);
        }
        sort(v.begin(),v.end());
        int ans = 0;
        while(v.size()>k){
            ans += v[0];
            v.erase(v.begin());
        }
        return ans;
    }
};