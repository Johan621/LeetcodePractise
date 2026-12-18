class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        for(int num:nums){
            st.insert(num);
        }
        int longest = 0;
        for(int num:st){
            if(st.find(num-1) == st.end()){
                int cnt = 1;
                int curr = num;
                while(st.find(curr+1) != st.end()){
                    curr++;
                    cnt++;
                }
                longest = max(longest,cnt);
            }
        }
        return longest;
    }
};
