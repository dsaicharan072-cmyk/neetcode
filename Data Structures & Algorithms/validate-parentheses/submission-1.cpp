class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(char str:s){
            if(str=='('||str=='['||str=='{')st.push(str);
            else{
                if(st.empty())return false;
                char c=st.top();
                if((str==')' && c=='(')||(str==']'&& c=='[')||str=='}'&& c=='{')st.pop();
                else return false;
                }
        }
        return st.empty();
    }
};
