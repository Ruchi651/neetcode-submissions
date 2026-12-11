class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int i=0;
        stack<int>st;
        while(i<tokens.size()){
            if(tokens[i]=="+" || tokens[i]=="-" || tokens[i]=="*" || tokens[i]=="/"){
                int a = st.top(); st.pop();
                int b = st.top(); st.pop();

                if(tokens[i]=="+")st.push(a+b);
                if(tokens[i]=="-")st.push(b-a);
                if(tokens[i]=="*")st.push(b*a);
                if(tokens[i]=="/")st.push(b/a);
            }else{
                st.push(stoi(tokens[i]));
            }
            i++;
        }

        return st.top();
    }
};
