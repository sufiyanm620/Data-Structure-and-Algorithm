class Solution {
public:
    vector<string> ans;
    string res;
    int n;
    void solve(int i,string& digits,unordered_map<char,string>& mp){
        if(i==n){
          ans.push_back(res);
          return ;
        }
       for(char c:mp[digits[i]]){
           res.push_back(c);
           solve(i+1,digits,mp);
           res.pop_back();
       }
    }
    vector<string> letterCombinations(string digits) {
        unordered_map<char,string> mp;
        n=digits.size();
        if(n==0) return {};
        mp['2']="abc";
        mp['3']="def";
        mp['4']="ghi";
        mp['5']="jkl";
        mp['6']="mno";
        mp['7']="pqrs";
        mp['8']="tuv";
        mp['9']="wxyz";
         solve(0,digits,mp);
        return ans;
    }
};