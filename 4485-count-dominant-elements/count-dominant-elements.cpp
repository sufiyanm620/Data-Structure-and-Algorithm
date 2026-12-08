class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        if(n==1) return 1;
        if(nums[0]>=nums[1]) count++;
        if(nums[n-1]>=nums[n-2]) count++; 
        for(int i=1;i<n-1;i++){
            double ave=1.0*(nums[i-1]+nums[i+1])/2;
            if(nums[i]>=ave) count++;
        }
        return count;
    }
};