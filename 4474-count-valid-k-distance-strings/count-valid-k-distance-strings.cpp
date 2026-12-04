class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ans=1;
        long long mod=1e9+7;
        for(int i=0;i<n;i++){
            if(i<k) ans=(ans*26*1LL+mod-mod)%mod;
            else ans = (ans*25*1LL+mod-mod)%mod;
        }
        return int((ans+mod-mod)%mod);
    }
};