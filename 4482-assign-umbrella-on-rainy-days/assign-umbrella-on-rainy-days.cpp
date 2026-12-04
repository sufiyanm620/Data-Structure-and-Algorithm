class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n=rain.size();
        vector<string> ans(n,"None");
        int count1=0;
        int count2=0;
   
        for(int i=0;i<n;i++){
            bool need1=false;
            bool need2=false;
            if(i<n-1&&rain[i]==1&&rain[i+1]==1) need1=true;
            if(rain[i]==1) need2=true;
            if(need1&&need2){
                if(count2<count1){
                    ans[i]="Bob";
                     count2++;
                }
                else{
                    ans[i]="Alice";
                    count1++;
                }
            }
            else if(need1){
                 ans[i]="Alice";
                 count1++;
            }
            else if(need2){
                ans[i]="Bob";
                count2++;
            }      
        }
        return ans;
    }
};