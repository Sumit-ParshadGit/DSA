class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<pair<int,int>>vp;
        int n = lights.size();
        vector<int>tmp(n,0);
        for(int i = 0;i<n;i++){
            int v=lights[i];
            if(v){
                vp.push_back({max(0,i-v),min(n-1,i+v)});
            }
        }
        int i = 0;
        for(auto&x:vp){
            if(tmp[x.first]==1)i = max(i,x.first);
            else i = x.first;
            while(i<=x.second)
            tmp[i++] = 1;
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            if(tmp[i]==0){
                if(i<n-1){
                    tmp[i+1] = 1;
                    tmp[i] = 1;
                    int t = min(n-1,i+2);
                    tmp[t] = 1;
                    ans++;
                }else{
                    ans++;
                }
            }
        }return ans;
    }
};