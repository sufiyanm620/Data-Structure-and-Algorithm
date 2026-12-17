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
             return;
          if(rank[y]>rank[x]){
              parent[x]=y;
          }
          else if(rank[x]>rank[y]){
            parent[y]=x;
          }
          else{
            parent[y]=x;
            rank[x]++;
         }
           
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        rank.resize(n,0);
        parent.resize(n);
        for(int i=0;i<n;i++){
             parent[i]=i;
        }
        for(auto &pair:pairs){
            Union(pair[0],pair[1]);
        }
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<n;i++){
            int root=find(i);
            mp[root].push_back(i);
        }
        for(auto &[root,indices]:mp){
            string chars;
            for(auto &idx:indices){
                chars+=s[idx];
            }
            sort(chars.begin(),chars.end());
            for(int k=0;k<indices.size();k++){
                int idx=indices[k];
                s[idx]=chars[k];
            }
        }
        return s;
    }
};