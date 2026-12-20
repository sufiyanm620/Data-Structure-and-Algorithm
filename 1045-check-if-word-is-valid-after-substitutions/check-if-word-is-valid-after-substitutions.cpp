class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        int n=s.size();
        char last;
        for(int i=0;i<n;i++){
             if(s[i]=='c'){
                 char t;
                 if(!st.empty()){
                   t=st.top();
                 st.pop();
                 if(!st.empty()&&t=='b'&&st.top()=='a')
                    st.pop();
                 else{
                    st.push(t);
                    st.push(s[i]);
                 } 
                 }
             }
             else
                st.push(s[i]);
        }
        return st.empty();
    }
};