class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26,0);
        for(char c:word){
             freq[c-'a']++;
        }
        int ans=0;
        int n=chars.size();
        for(int i=0;i<n;i++){
             ans+=min(freq[chars[i]-'a'],limits[i]);
        }
        return ans;
    }
};