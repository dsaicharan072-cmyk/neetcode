class Solution {
public:

    string encode(vector<string>& strs) {
       string s="";
       for(string t:strs){
         s += to_string(t.size()) + "/" + t;
       }
       return s;
    }

    vector<string> decode(string s) {
       vector<string>v;
       int i = 0;
       while (i < s.size()) {
          int slash = s.find('/', i);
          int len = stoi(s.substr(i, slash - i));
          v.push_back(s.substr(slash + 1, len));
          i = slash + 1 + len;
       }
       return v;
    }
};
