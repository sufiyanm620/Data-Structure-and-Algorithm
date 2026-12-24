class Solution {
public:
    string maximumNumber(string num, vector<int>& nums) {
         int m=num.size();
         bool flag=false;
         string ans="";
         int i=0;
         for(i=0;i<m;i++){
              int p=num[i]-'0';
              if(flag&&nums[p]<p) break;
              if(nums[p]>p){
                 ans+=to_string(nums[p]);
                 flag=true;
              }
              else{
                ans+=num[i];
              }
         }
         while(i<m){
             ans+=num[i];
             i++;
         }
         return ans;
    }
};