class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int n=nums.size();
        unsigned int xorr=0;
        for(int x:nums)
          xorr^=x;
        unsigned int r=xorr&(-xorr);
        int a=0;
        int b=0;
        for(int i=0;i<n;i++){
            if(nums[i]&r)
              a^=nums[i];
            else
              b^=nums[i];
            
        }
        return {a,b};
    }
};