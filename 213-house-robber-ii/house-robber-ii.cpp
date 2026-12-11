class Solution {
public:
    vector<int> dp;
    int n;
    int solve(int i,int n,vector<int> &nums){
        if(i>=n) return 0;
        if(dp[i]!=-1) return dp[i];
        return dp[i]=max(solve(i+1,n,nums),nums[i]+solve(i+2,n,nums));
    }
    int rob(vector<int>& nums) {
        n=nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        dp.resize(n+1,-1);
        int sum1=solve(1,n,nums);
        dp.clear();
        dp.resize(n+1,-1);
        int sum2=solve(0,n-1,nums);
        return max(sum1,sum2);
    }
};