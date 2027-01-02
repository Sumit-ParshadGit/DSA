class Solution {
public:
    int secondHighest(string str) {
        int f=-1;
        int s= -1;
        for(char ch:str){
            if(ch>='0'&&ch<='9'){
                if(ch-'0'>f){
                    s = f;
                    f = ch-'0';
                }
                else{
                    if(ch-'0'>s&&ch-'0'<f){s = ch-'0';}
                }
            }
        }return s;
    }
};