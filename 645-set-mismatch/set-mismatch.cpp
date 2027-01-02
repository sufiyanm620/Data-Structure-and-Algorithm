class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        int xorr=0;
        for(int i=0;i<n;i++){
            xorr^=nums[i];
            xorr^=(i+1);
        }
        int r=xorr&(-xorr);
        int a=0;
        int b=0;
        for(int i=0;i<n;i++){
            if(nums[i]&r)
             a^=nums[i];
            else
             b^=nums[i];
            if((i+1)&r)
             a^=(i+1);
            else
             b^=(i+1);
        }
        for(int x:nums){
            if(x==a)
             return {a,b};
        }
        return {b,a};

    }
};