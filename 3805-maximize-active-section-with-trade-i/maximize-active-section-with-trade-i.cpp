class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        s.insert(s.begin(),'1');
        s.push_back('1');
        int n=s.size();
        vector<int> left(n,0);
        vector<int> right(n,0);
        int count0=0;
        int count1=0;
        for(int i=0;i<n;i++){
            if(s[i]=='0') count0++;
            if(s[i]=='1'){
                count1++;
                left[i]=count0;
                count0=0;
            }
        }
         for(int i=n-1;i>=0;i--){
            if(s[i]=='0') count0++;
            if(s[i]=='1'){
                right[i]=count0;
                count0=0;
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                int j=i;
                while(j+1<n&&s[j+1]=='1'){
                    j++;
                }
                if(left[i]!=0&&right[j]!=0){
                    ans=max(ans,left[i]+right[j]);
                }
                i=j;
            }
            
        }
        return ans+count1-2;
    }
};