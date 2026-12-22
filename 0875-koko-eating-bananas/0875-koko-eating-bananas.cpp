class Solution {
private:
    long long bph(vector<int>& piles,int mid){
        long long total = 0;
        for(int i=0;i<piles.size();i++){
            total += ceil((double)piles[i]/(double)mid);
        }
        return total;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(),piles.end());
        int ans = 0;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(bph(piles,mid)<=h){
                ans = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return ans;
    }
};