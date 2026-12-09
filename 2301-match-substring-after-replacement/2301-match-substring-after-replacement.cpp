class Solution {
public:

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,vector<char>>mp;
        for(auto&vec:mappings){
            mp[vec[0]].push_back(vec[1]);
        }
        int n = s.size();
        int m = sub.size();
        for(int i = 0;i<=n-m;i++){
            int t = i;
            int f = 0;
            for(int j = 0;j<m;j++){
                f = 0;
                if(s[t]==sub[j]){
                    f = 1;
                }else{
                    if(mp.find(sub[j])!=mp.end()){
                        for(char ch:mp[sub[j]])
                        if(ch==s[t])f = 1;
                    }
                }
                if(f==1){
                    t++;
                }else {
                    break;
                }
            }
            if(f)return 1;
        }return 0;
    }
};