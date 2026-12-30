class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string ,int>mp;
        for(auto&st:arr){
            mp[st]++;
        }
        for(auto&st:arr){
            if(mp[st]==1){
                k--;
                if(k==0)return st;
            }
            
        }
        return "";
    }
};