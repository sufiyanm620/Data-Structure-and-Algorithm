class Solution {
public:
    string answerString(string s, int k) {
        string res="";
        int n=s.size();
        if(k==1) return s;
        int len=n-k+1;
        for(int i=0;i<n;i++){
                 string t=s.substr(i,len);
                 res=max(res,t);
             }
         
         return res;
    }
};