class Solution {
public:
    vector<vector<int>> ans;
    vector<int> res;
    int n;
    void solve(int i,vector<int> &can,int tar){
        if(tar==0){
            ans.push_back(res);
            return ;
        }
        if(i>=n) return;
        if(can[i]<=tar){
        res.push_back(can[i]);
        solve(i,can,tar-can[i]);
        res.pop_back();
        }
        solve(i+1,can,tar);
      return;
    }
    vector<vector<int>> combinationSum(vector<int>& can, int tar) {
        n=can.size();
        solve(0,can,tar);
        return ans;
    }
};