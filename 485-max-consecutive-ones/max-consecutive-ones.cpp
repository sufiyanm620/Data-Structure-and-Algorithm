class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count1=0;
        int ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i])
             count1++;
             else{
                ans=max(ans,count1);
                count1=0;
             }
        }
        return max(ans,count1);
    }
};