class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> dif(n+1,0);
        int ans=0,active=0;
        for(int i=0; i<n; i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                dif[l]++;
                if(r+1<n) dif[r+1]--;
            }
            
        }
        for(int i=0; i<n; i++){
            active+=dif[i];
            if(active==0){
                ans++;
                int pos=min(i+1,n-1);
                int r=min(n-1,pos+1);

                active++;

                if(r+1<n) dif[r+1]--;
            }

        }
        return ans;
    }
};