class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n,1);
        vector<int> suff(n,1);
        for(int i=1;i<nums.size();i++){
            pre[i] = pre[i-1]*nums[i-1];
        }
        for(int i=n-2;i>=0;i--){
            suff[i] = suff[i+1]*nums[i+1];
        }
        vector<int> arr;
        for(int i=0;i<n;i++){
            arr.push_back(pre[i]*suff[i]);
        }
        return arr;
    }
};
