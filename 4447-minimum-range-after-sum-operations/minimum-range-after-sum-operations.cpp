class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int> nums(3,0);
        nums[0]=a;
        nums[1]=b;
        nums[2]=c;
        sort(nums.begin(),nums.end());
        int x=nums[2]-nums[0];
        int m=nums[0];
        nums[0]=nums[1]+nums[2];
        int maxx=*max_element(nums.begin(),nums.end());
        int minn=*min_element(nums.begin(),nums.end());
        int y=maxx-minn;
        nums[0]=m;
        nums[2]=nums[1]+nums[0];
         maxx=*max_element(nums.begin(),nums.end());
         minn=*min_element(nums.begin(),nums.end());
        int z=maxx-minn;
        return min({x,y,z});


        
    }
};