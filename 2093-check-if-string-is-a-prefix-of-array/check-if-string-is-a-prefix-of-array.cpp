class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t;
        for(string k:words){
            t+=k;
            if(t==s)
              return true;
        }
        return false;
    }
};