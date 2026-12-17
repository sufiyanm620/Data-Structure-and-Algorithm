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
        if(x==y) return;
        if(rank[y]>rank[x])
          parent[y]=x;
        else if(rank[x]>rank[y])
          parent[x]=y;
        else{
            parent[x]=y;
            rank[y]++;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        rank.resize(n,0);
        parent.resize(n);
        for(int i=0;i<n;i++)
            parent[i]=i;
        vector<bool> ans;
        for(auto &req:requests){
              int a=req[0];
              int b=req[1];
              int roota=find(a);
              int rootb=find(b);
              bool friends=true;
              if(roota!=rootb){
                for(auto &res:restrictions){
                    int rootx=find(res[0]);
                    int rooty=find(res[1]);
                    if((rootx==roota&&rooty==rootb)||(rootx==rootb&&rooty==roota)){
                        friends=false;
                        break;
                    }
                }
              }
              if(friends){
                Union(a,b);
              }
              ans.push_back(friends);
        }
        return ans;
        
    }
};