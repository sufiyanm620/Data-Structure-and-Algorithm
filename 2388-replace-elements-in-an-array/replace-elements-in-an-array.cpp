class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ope) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
             mp[nums[i]]=i;
        }
        for(auto &it:ope){
            int num=it[0];
            int curr=it[1];
            if(mp.count(num)){
                int idx=mp[num];
                mp.erase(num);
                mp[curr]=idx;
            }
        }
        vector<pair<int,int>> res;
        for(auto &it:mp){
            res.push_back({it.second,it.first});
        }
        sort(res.begin(),res.end());
        vector<int> ans;
        for(int i=0;i<n;i++){
            ans.push_back(res[i].second);
        }
        return ans;
       
        
    }
};