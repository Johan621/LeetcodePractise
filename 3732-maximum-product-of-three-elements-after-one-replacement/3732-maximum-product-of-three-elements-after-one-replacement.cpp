class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int large = INT_MIN,secondlarge = INT_MIN;
        for(int i=0;i<n;i++){
            if(abs(nums[i])>large){
                secondlarge = large;
                large = abs(nums[i]);
            }else if(abs(nums[i]) > secondlarge){
                secondlarge = abs(nums[i]);
            }
        }
        return 100000LL * large * secondlarge;
    }
};