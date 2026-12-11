class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rect) {
       unordered_map<double,long long> mp;
       for(auto &it:rect){
           double x=1.0*it[0]/it[1];
           mp[x]++;
       }
       long long ans=0;
       for(auto &it:mp){
           ans=ans+1.0*(it.second*(it.second-1))/2;
       }
       return ans;

    }
};