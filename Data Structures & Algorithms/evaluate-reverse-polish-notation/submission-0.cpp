class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>s;
        for(string token:tokens){
            if(token=="+"||token=="-"||token=="*"||token=="/"){
               if(token=="+"){
                int a=s.top();s.pop();
                int b=s.top();s.pop();
                s.push(b+a);
               }
               if(token=="-"){
                int a=s.top();s.pop();
                int b=s.top();s.pop();
                s.push(b-a);
               }
               if(token=="*"){
                int a=s.top();s.pop();
                int b=s.top();s.pop();
                s.push(a*b);
               }
               if(token=="/"){
                int a=s.top();s.pop();
                int b=s.top();s.pop();
                s.push(b/a);
               }
            }
            else s.push(stoi(token));
        }
        return s.top();
    }
};
