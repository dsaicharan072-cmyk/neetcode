class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       unordered_map<string,vector<string>>mp;
       vector<vector<string>>ans;
       for(string s: strs){
        string t=s;
        sort(t.begin(),t.end());
        mp[t].push_back(s);
       } 
       for(auto [key,value] : mp){
          ans.push_back(value);
       }
       return ans;
    }
};
