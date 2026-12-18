class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int left = 0,right = n-1;
        int area = 0;
        while(left<right){
            int width = right-left;
            int length = min(heights[left],heights[right]);
            int ar = width*length;
            area = max(ar,area);
            
            if(heights[left]<=heights[right]){
                left++;
            }else{
                right--;
            }
        }
        return area;
    }
};
