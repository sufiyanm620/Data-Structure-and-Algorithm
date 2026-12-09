class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,int> mp;
        int n=nums.size();
        for(int x:nums) mp[x]++;
        int count=0;
        for(auto &it:mp){
             int num=it.first;
             int freq=it.second;
             if(it.second!=3) continue;
             int a=0;
             int b=0;
             int c=0;
             bool fa=false;
             bool fb=false;
             for(int i=0;i<n;i++){
                 if(!fa&&nums[i]==num){
                    fa=true;
                    a=i;
                 }
                 else if(fa&&!fb&&nums[i]==num){
                     fb=true;
                     b=i;
                 }
                 else if(nums[i]==num){
                    c=i;
                 }
             }
             if(b-a==c-b) count++;
        }
        return count;
    }
};