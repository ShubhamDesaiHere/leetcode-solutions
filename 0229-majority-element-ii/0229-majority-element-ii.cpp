class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
    unordered_map<int,int> map;
    vector<int> v;
    int n=nums.size()/3;
       for(int i=0;i<nums.size();i++){
        map[nums[i]]++;
       }
    for (auto it : map) {
            if (it.second > n ) {
                v.push_back(it.first);
            }
        }

        return v;}
};