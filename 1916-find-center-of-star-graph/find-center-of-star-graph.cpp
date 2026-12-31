class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int> res(n+2,0);
        for(auto &it:edges){
              int u=it[0];
              int v=it[1];
              res[u]++;
              res[v]++;
        }
        for(int i=1;i<=n+1;i++){
             if(res[i]==n) return i;
        }
        return -1;
    }
};