class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0;
        int r=height.size()-1;
        int m=0;
        while (r>l){
           m = max(m, min(height[r], height[l]) * (r - l));
            if (height[r] > height[l]){
                l++;
            }
            else{
                r--;
            }
        }
        return m;
        
    }
};