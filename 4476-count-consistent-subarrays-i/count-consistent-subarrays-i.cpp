class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            int k=nums[i];
            int minn=nums[i];
            for(int j=i;j<n;j++){
                k&=nums[j];
                if(nums[j]<=minn) minn=nums[j];
                if(k==minn) count++;
            }
        }
        return count;
    }
};