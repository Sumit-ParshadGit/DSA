class Solution {
public:
    int ans = INT_MAX;
    void sol(long long n,int opn){
        if(n==1){
            ans = min(ans,opn);
            return;
        }
        if(n<=0)return;
        if(n%2==0){
            sol(n/2,opn+1);
        }else{
            sol(n+1,opn+1);
            sol(n-1,opn+1);
        }
    }
    int integerReplacement(int n) {
        sol(n,0);
        return ans;
    }
};