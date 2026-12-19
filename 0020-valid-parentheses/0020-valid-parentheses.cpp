class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char ch : s){
            if(ch == '(' || ch == '{' || ch == '[' || st.empty()){
                st.push(ch);
            }
            else if( st.top() == '(' && ch == ')'){
                st.pop();
            }else if( st.top() == '{' && ch == '}'){
                st.pop();
            }
            else if( st.top() == '[' && ch == ']'){
                st.pop();
            }
            else{
                return false;
            }
        }
        return st.empty();
    }
};