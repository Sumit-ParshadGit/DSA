class Solution {
public:
    string trafficSignal(int t) {
        string ans = "";
        if(t==0) ans = "Green";else
        if(t==30) ans = "Orange";else
        if(t>30&&t<=90) ans =  "Red";else
         ans = "Invalid";
         return ans;
    }
};