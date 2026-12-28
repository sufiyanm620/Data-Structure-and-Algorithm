class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> arr(n,0);
        if(n==1&&lights[0]==0) return 1;
        if(n==1&&lights[0]!=0) return 0;
        for(int i=0;i<n;i++){
            if(lights[i]>0) lights[i]+=1;
        }
        int p=0;
         for(int i=0;i<n;i++){
              if(lights[i]>=p)
                p=lights[i];
               arr[i]=max(p,0);
               p--;
         }
         p=0;
          for(int i=n-1;i>=0;i--){
              if(lights[i]>=p)
                p=lights[i];
               if(arr[i]==0) arr[i]=max(p,0);
               p--;
         }
         int ans=0;
         for(int i=1;i<n-1;i++){
              if(arr[i]==0&&arr[i-1]==0&&arr[i+1]==0){
                ans++;
                arr[i]=1;
                arr[i-1]=1;
                arr[i+1]=1;
              }
         }
         for(int i=1;i<n;i++){
             if(arr[i]==0&&(arr[i-1]==0)){
                arr[i]=1;
                arr[i-1]=1;
                ans++;
             }
         }
          for(int i=0;i<n-1;i++){
             if(arr[i]==0&&(arr[i+1]==0)){
                arr[i]=1;
                arr[i+1]=1;
                ans++;
             }
         }
         for(int i=0;i<n;i++){
            if(arr[i]==0){
                ans++;
                arr[i]=1;
            }
         }

         if(arr[0]==0) ans++;
         if(arr[n-1]==0) ans++;
         return ans;



    }
};