class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        vector<int>cov(n,0);
        int curr=0;
        for(int i=0;i<n;i++){
            curr+=diff[i];
            if(curr>0){
                cov[i]=1;
            }
        }
        int ans=0;
        int i=0;
        while(i<n){
            if(cov[i]==1) {
                i++;
                continue;
            }
            ans++;
            i+=3;
        }
        return ans;
    }
};