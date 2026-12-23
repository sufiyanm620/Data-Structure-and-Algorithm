class Solution {
public:
    vector<int> rank,parent;
    int find(int x){
         if(x==parent[x])
            return x;
        return parent[x]=find(parent[x]);
    }
    void Union(int x,int y){
        x=find(x);
        y=find(y);
        if(x==y)
           return ;
        if(rank[y]>rank[x]){
            parent[x]=y;
        }
        else if(rank[x]>rank[y]){
            parent[y]=x;
        }
        else{
            parent[x]=y;
            rank[y]++;
        }
    }
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
        int n=nums.size();
        parent.resize(n);
        rank.assign(n,0);
        for(int i=0;i<n;i++)
          parent[i]=i;
        vector<pair<int,int>> arr;
        for(int i=0;i<n;i++){
             arr.push_back({nums[i],i});
        }
        sort(arr.begin(),arr.end());
        for(int i=0;i<n-1;i++){
              if(arr[i+1].first-arr[i].first<=limit){
                  Union(arr[i+1].second,arr[i].second);
              }
        }
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<n;i++){
            mp[find(i)].push_back(i);
        }
        for(auto &it:mp){
             auto &indices=it.second;
             vector<int> values;
             for(auto &idx:indices){
                 values.push_back(nums[idx]);
             }
             sort(values.begin(),values.end());
             for(int i=0;i<indices.size();i++)
               nums[indices[i]]=values[i];
        }
        return nums;

    }
};