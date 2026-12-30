class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> s;
       for(int i = 0; i < n; i++) {
           if(tokens[i] == "+" || tokens[i] == "-" ||tokens[i] == "*" ||tokens[i] == "/"){
               int s1 = s.top();
                s.pop();
                int s2 = s.top();
                s.pop();
                if(tokens[i]=="+"){
                s.push(s1+s2);
                }
                else if(tokens[i]=="-"){
                s.push(s2-s1);
                }
                else if(tokens[i]=="*"){
                s.push(s2*s1);
                }
                else if(tokens[i]=="/"){
                s.push(s2/s1);
                }
           }
           else{
            s.push(stoi(tokens[i]));
           }
            }
        return s.top();
       
    }
};