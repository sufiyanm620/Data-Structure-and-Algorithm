class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
         string ans="";
         if(sum>9*num) return "";
         while(sum){
             if(sum>=9){
                ans+='9';
                sum-=9;
             }
             else{
                ans+=to_string(sum);
                sum=0;
             }
             num--;
         }
         while(num--){
            ans+='0';
         }
         return ans;
    }
};