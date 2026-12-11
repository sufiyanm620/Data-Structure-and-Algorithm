class Solution {
public:
    int prefixConnected(vector<string>& words, int k) {
        unordered_map<string,int> mp;
        int n=words.size();
        int count=0;
        for(string s:words){
              string t;
              if(s.size()<k) continue;
              for(int i=0;i<k;i++)
                t+=s[i];
              mp[t]++;
        }
        for(auto &it:mp){
            if(it.second>1) count++;
        }
        return count;
    }
};