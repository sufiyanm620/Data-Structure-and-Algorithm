class Solution {
public:
    vector<int> dp;
    int n;
    int solve(int i,int n,vector<int> &nums){
           dp.clear();
           dp.resize(n+2,0);
           for(int i=n-1;i>=0;i--){
               int take=nums[i]+dp[i+2];
               int skip=dp[i+1];
               dp[i]=max(take,skip);
           }
           return dp[i];
    }
    int rob(vector<int>& nums) {
        n=nums.size();
        if(n==1) return nums[0];
        int sum1=solve(0,n-1,nums);
        int sum2=solve(1,n,nums);
        return max(sum1,sum2);
    }
};