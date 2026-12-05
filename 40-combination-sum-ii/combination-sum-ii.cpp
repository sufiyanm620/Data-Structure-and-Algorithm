class Solution {
public:
    vector<vector<int>> ans;
    vector<int> res;
    int n;
    vector<vector<int>> dp;
    void solve(int i,vector<int> &can,int tar){
        if(tar==0){
            ans.push_back(res);
            return ;
        }
        if(i>=n) return ;
        if(can[i]<=tar){
             res.push_back(can[i]);
             solve(i+1,can,tar-can[i]);
             res.pop_back();
        }
        while(i<n-1&&can[i]==can[i+1])
           i++;
        solve(i+1,can,tar);
        return ;
    }
    vector<vector<int>> combinationSum2(vector<int>& can, int tar) {
        n=can.size();
        sort(can.begin(),can.end());
        solve(0,can,tar);
        return ans;
        
    }
};