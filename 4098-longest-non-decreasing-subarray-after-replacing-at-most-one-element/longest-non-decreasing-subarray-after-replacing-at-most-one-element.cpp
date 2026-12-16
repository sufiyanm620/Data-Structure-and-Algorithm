class Solution {
public:
    int longestSubarray(vector<int>& nums) {
         int n=nums.size();
         int prev=0;
         int curr=0;
         int ans=0;
         int i=0;
         while(i<n){
              int j=i;
              while(j+1<n&&nums[j]<=nums[j+1]){
                 j++;
              }
              curr=j-i+1;
              ans=max(ans,min(curr+1,n));
              if(i>=2){
                bool left=nums[i-2]<=nums[i];
                bool right=(i+1<n)&&(nums[i-1]<=nums[i+1]);
                if(left||right){
                    ans=max(ans,prev+curr);
                }
              }
              prev=curr;
              i=j+1;
     }
        return ans;
         
    }
};