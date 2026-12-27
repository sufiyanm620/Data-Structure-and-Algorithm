class Solution {
public:
    vector<string> ans;
    string res;
    void solve(int open,int close,int n){
          if(close==n){
            ans.push_back(res);
            return;
          }
          if(close<open){
              res.push_back(')');
               solve(open,close+1,n);
              res.pop_back();
          }
          if(open<n){
          res.push_back('(');
           solve(open+1,close,n);
          res.pop_back();
          }
    }
    vector<string> generateParenthesis(int n) {
          solve(0,0,n);
         return ans;
    }
};