class Solution {
public:
    int maximumSum(vector<int>& nums) {
          vector<int> rem0;
          vector<int> rem1;
          vector<int> rem2;
          int n=nums.size();
          for(int i=0;i<n;i++){
             if(nums[i]%3==0)
                 rem0.push_back(nums[i]);
             else if(nums[i]%3==1)
                 rem1.push_back(nums[i]);
             else
                 rem2.push_back(nums[i]);
          }
          if(!rem0.empty()) sort(rem0.rbegin(),rem0.rend());
          if(!rem1.empty()) sort(rem1.rbegin(),rem1.rend());
          if(!rem2.empty()) sort(rem2.rbegin(),rem2.rend());
          int ans1=0;
          int ans2=0;
          int ans3=0;
          int ans4=0;
          if(rem0.size()>=3)
               ans1=rem0[0]+rem0[1]+rem0[2];
          if(rem1.size()>=3)
               ans2=rem1[0]+rem1[1]+rem1[2];
          if(rem2.size()>=3)
               ans3=rem2[0]+rem2[1]+rem2[2];
          if(!rem0.empty()&&!rem1.empty()&&!rem2.empty())
              ans4=rem0[0]+rem1[0]+rem2[0];
          return max({ans1,ans2,ans3,ans4});             
    }
};