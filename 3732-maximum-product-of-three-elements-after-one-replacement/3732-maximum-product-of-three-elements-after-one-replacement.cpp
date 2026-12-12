class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n1 = 0;
        int n2 = 0;
        long long tmp = INT_MIN;
        for(int i = 0;i<nums.size();i++){
            int d = nums[i]>0?nums[i]:nums[i]*(-1);
            if(d>tmp){
                tmp = d;
                n1 = i;
                }
        }
        tmp = INT_MIN;
        for(int i = 0;i<nums.size();i++){
            int d = nums[i]>0?nums[i]:nums[i]*(-1);
            if(d>tmp&&i!=n1){
                tmp = d;
                n2 = i;}
        }
        long long m1 = nums[n1];
        long long m2 = nums[n2];
        if((m2<0&&m1<0)||(m1>0&&m2>0))return 1e5*m1*m2;
        return (-1e5)*m1*m2;
    }
};