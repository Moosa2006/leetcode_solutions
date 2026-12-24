class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        int n = s.length();

        
        for(char i:s){
            
            if(i=='(' || i=='{' || i=='['){
                st.push(i);
                continue;
            }
            if(st.empty()) return false;
            char top=st.top();
            if(i==')' && top != '('){
                return false;
            }
            if(i=='}' && top != '{'){
                return false;
            }
            if(i==']' && top != '['){
                return false;
            }
            st.pop();

        }
        
        return st.empty();
    }
};