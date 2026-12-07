class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();
        int count=0;
        for(int i=1;i<n-1;i++){
            if(s[i-1]=='H'&&s[i+1]=='H'&&s[i]=='.'){
               count++;
            s[i-1]='T';
            s[i+1]='T';
            s[i]='B';
            }
        }
        for(int i=0;i<n;i++){
              if(s[i]=='H'){
                if((i>0&&s[i-1]=='B')||(i<n&&s[i+1]=='B')) continue;
                else if(i+1<n&&s[i+1]=='.'){
                    count++;
                    s[i+1]='B';
                }
                else if(i>0&&s[i-1]=='.'){
                    count++;
                    s[i-1]='B';
                }
                else{
                    return -1;
                }
              }
        }
        return count;
    }
};