class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        vector<vector<int>> dir{{1,0},{0,1},{-1,0},{0,-1}};
        
        int m=land.size();
        int n=land[0].size();
        int p=0;
        int q=0;
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                bool flag=false;
                vector<int> res;
                if(land[i][j]==1&&!vis[i][j]){
                    flag=true;
                    queue<pair<int,int>> que;
                    res.push_back(i);
                    res.push_back(j);
                     p=i;
                     q=j;
                    que.push({i,j});
                    vis[i][j]=true;
                    while(!que.empty()){
                        auto [x,y]=que.front();
                        que.pop();
                        for(auto &d:dir){
                            int ni=x+d[0];
                            int nj=y+d[1];
                            if(ni>=0&&nj>=0&&ni<m&&nj<n&&land[ni][nj]==1&&!vis[ni][nj]){
                                que.push({ni,nj});
                                vis[ni][nj]=true;
                                p=ni;
                                q=nj;
                            }
                        }
                    }
                }
                 if(flag){
                    res.push_back(p);
                    res.push_back(q);

                ans.push_back(res);
                flag=false;
                 }

            }
        }
        return ans;
    }
};