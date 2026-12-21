class Solution {
public:
    int findWinningPlayer(vector<int>& nums, int k) {
        int n=nums.size();
        int count=0;
        
        int maxx=*max_element(nums.begin(),nums.end());
        if(k>=n){
            for(int i=0;i<n;i++){
                if(nums[i]==maxx) return i;
            }
        }
        int num=nums[0];
        int idx=0;
        for(int i=1;i<n;i++){
             if(nums[i]<num){
                count++;
                if(count==k)
                  return idx;
             }
             else{
                if(k==1) return i;
                num=nums[i];
                count=1;
                idx=i;
             }
        }
        for(int i=0;i<n;i++){
             if(nums[i]==maxx)
               return i;
        }
        return -1;
        
    }
};