class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        ll sum=0;
        for(int x:nums) sum+=x;
        int n=nums.size();
        ll diff=LLONG_MAX;
        int idx=0;
        ll left=0;
        int j=n-1;
        for(int i=0;i<n;i++){
              left+=nums[i];
              ll right=sum-left;
              ll leftAve=left/(i+1);
              ll rightAve=(j==0)?0:right/j;
              ll currDiff=abs(leftAve-rightAve); 
              if(currDiff<diff){
                  diff=currDiff;
                  idx=i;
              }
              j--;
        }
        return idx;
    }
};