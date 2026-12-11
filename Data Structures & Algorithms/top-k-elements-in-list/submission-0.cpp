class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       unordered_map<int,int>mp;
       vector<pair<int,int>>v;
       for(int i:nums){
        mp[i]++;
       } 
       for(auto [key,value]:mp){
        v.push_back({key,value});
       }
       sort(v.begin(),v.end(),[](pair<int,int>a,pair<int,int>b){
        if(a.second==b.second)return a.first<b.first;
        return a.second>b.second;
       });
       vector<int>ans;
       for(int i=0;i<k;i++){
        ans.push_back(v[i].first);
       }
       return ans;
    }
};
