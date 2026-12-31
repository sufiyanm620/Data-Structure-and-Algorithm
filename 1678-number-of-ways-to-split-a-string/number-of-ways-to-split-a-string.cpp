class Solution {
public:
    int numWays(string s) {
       int n=s.size();
       int count1=0;
       int count0=0;
       int mod=1e9+7;
       for(int i=0;i<n;i++){
         if(s[i]=='1') count1++;
         else count0++;
       }  
       if(count1%3==0&&count0==0) return 1;
       if(count1%3!=0) return 0;
       if(count1==0) return (1LL*(n-1)*(n-2)/2)%mod;
       int k=count1/3;
       int f=1;
       int sec=1;
       count1=0;
       bool flag=false;
       for(int i=0;i<n;i++){
          if(s[i]=='1'){
              count1++;
              if(count1==k&&!flag){
                  int j=i+1;
                  while(j<n&&s[j]!='1'){
                      f++;
                      j++;
                  }
                  count1=0;
                  i=j-1;
                  flag=true;
              }
             else if(count1==k&&flag){
                     int j=i+1;
                     while(j<n&&s[j]!='1'){
                         sec++;
                         j++;
                     } 
                     return (1LL*sec*f)%mod;
              }
          }
       }
       return 1;
    }
};