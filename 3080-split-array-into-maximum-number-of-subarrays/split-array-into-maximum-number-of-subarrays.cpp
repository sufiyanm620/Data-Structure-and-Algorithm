class Solution {
public:
    int maxSubarrays(vector<int>& nums) {
        int x=-1;
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            x&=nums[i];
            if(x==0){
                count++;
                x=-1;
            }
        }
        return count==0?1:count;
    }
};