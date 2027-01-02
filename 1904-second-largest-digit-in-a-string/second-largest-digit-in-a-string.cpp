class Solution {
public:
    int secondHighest(string s) {
        int lar=-1;
        int secLar=-1;
        for(char c:s){
             if(c>='0'&&c<='9'){
                 int n=c-'0';
                 if(n>lar){
                    secLar=lar;
                    lar=n;
                 }
                 else if(lar!=-1&&n>secLar&&n<lar){
                    secLar=n;
                 }
             }
        }
        return secLar;
    }
};