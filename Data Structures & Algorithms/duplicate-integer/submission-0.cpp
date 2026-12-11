class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        auto it=unique(nums.begin(),nums.end());
        if(it==nums.end())return false;
        return true;
    }
};