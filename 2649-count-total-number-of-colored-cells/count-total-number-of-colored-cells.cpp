class Solution {
public:
    typedef long long ll;
    long long coloredCells(int n) {
        ll ans=1;
        ll k=0;
        while(n--){
            ans+=k;
            k+=4;
        }
        return ans;
    }
};