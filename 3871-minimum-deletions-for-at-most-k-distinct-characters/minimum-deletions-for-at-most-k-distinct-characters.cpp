class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(char c:s)
           mp[c]++;
        vector<int> res;
        for(auto &it:mp){
             int f=it.second;
             res.push_back(f);
        }
        int m=res.size();
        int ans=0;
        sort(res.begin(),res.end());
        int j=0;
        while(j<m-k){
            ans+=res[j];
            j++;
        }
        return ans;
    }
};