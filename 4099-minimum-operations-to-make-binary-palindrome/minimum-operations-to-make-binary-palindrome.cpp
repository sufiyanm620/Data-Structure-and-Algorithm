class Solution {
public:
    bool isPalindrome(string s){
         int i=0;
         int m=s.size();
         while(i<m/2){
            if(s[i]!=s[m-i-1])
               return false;
            i++;
         }
         return true;
    }
    string binary(int y){
          string sum="";
          while(y){
            sum+=char('0'+y%2);
            y/=2;
          }
          return sum;
    }
    vector<int> minOperations(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n,0);
        for(int i=0;i<n;i++){
             if(isPalindrome(binary(nums[i]))){
                 ans[i]=0;
                 continue;
             }
             int d=1;
             while(true){
                   if(isPalindrome(binary(nums[i]+d))||((nums[i]-d>=0)&&isPalindrome(binary(nums[i]-d)))){
                     ans[i]=d;
                     break;
                   }
                     d++;  
             }
        }
        return ans;
    }
};