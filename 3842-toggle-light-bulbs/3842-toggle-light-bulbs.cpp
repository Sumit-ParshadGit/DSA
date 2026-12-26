class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>tmp(101,0);
        vector<int>ans;
        for(int i:bulbs){
            tmp[i]++;
        }
        for(int i = 1;i<101;i++){
            if(tmp[i]%2==1)ans.push_back(i);
        }
        return ans;
    }
};