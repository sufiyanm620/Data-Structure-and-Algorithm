class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int count=0;
        int n=nums.size();
        int num=nums[0];
        long long ans=0;
        for(int i=0;i<n;i++){
               if(nums[i]==num){
                   count++;
                   ans+=1LL*count;
               }
               else{
                  ans++;
                  num=nums[i];
                  count=1;
               }
        }
        return ans;
    }
};