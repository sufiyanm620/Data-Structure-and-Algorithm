class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int total=0;
        int n=s.size();
        string ans;
        for(int i=n-1;i>=0;i--){
             total+=shifts[i];
             total%=26;
             char c='a'+(s[i]-'a'+total)%26;
             ans+=c;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};