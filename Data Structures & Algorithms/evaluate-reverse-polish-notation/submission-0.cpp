class Solution {
public:
    int f(int n1, int n2, string op){
        if(op == "+"){
            return n1+n2;
        }
        else if(op == "-"){
            return n1-n2;
        }
        else if(op=="*"){
            return n1*n2;
        }
        else{
            return n1/n2;
        }
    }
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        int n = tokens.size();
        for(int i =0; i<n ; i++){
            if(tokens[i]=="+" || tokens[i]=="*" || tokens[i]=="/" || tokens[i]=="-"){
                int n1 = st.top();
                st.pop();
                int n2 = st.top();
                st.pop();
                int x = f(n2,n1,tokens[i]);
                st.push(x);
            }
            else st.push(stoi(tokens[i]));
        }
        return st.top();
    }
};