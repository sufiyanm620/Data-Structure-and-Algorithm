class Solution {
public:
    vector<long long> findPrefixScore(vector<int>& nums) {
            int n=nums.size();
        vector<long long> ans(n,0);
    
        long long sum=0;
        long long maxx=LLONG_MIN;
        long long const mod=1e9+7;
        for(int i=0;i<n;i++){
            long long x=(1LL*nums[i]+mod)%mod;
            maxx=max(maxx,x);
            sum+=x;
            sum+=maxx;
            ans[i]=sum;
        }
        return ans;

    }
};