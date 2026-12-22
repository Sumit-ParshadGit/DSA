class Solution {
public:
    int minDeletion(string s, int k) {
        if(k>=26)return 0;
        vector<int>tmp(26,0);
        for(char&ch:s){
            tmp[ch-'a']++;
        }
        sort(tmp.begin(),tmp.end());
        int i = 25;
        int ans=0;
        while(k--){
            ans+=tmp[i];
            i--;
        }
        return s.size()-ans;
    }
};