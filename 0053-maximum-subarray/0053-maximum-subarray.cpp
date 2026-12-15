class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=nums[0];
        int s=0;
        int n=nums.size();
        for (int i=0;n>i;i++){
            s += nums[i];
            ans=max(ans,s);
            if (s<0) {s=0;}
        }
        return ans;
        
    }
};