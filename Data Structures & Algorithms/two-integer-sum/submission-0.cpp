class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        vector<int>ans;
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            if(mp.count(target-arr[i])>0){
                return {mp[target-arr[i]],i};
            }
            mp[arr[i]]=i;
        }
        return ans;
    }
};
