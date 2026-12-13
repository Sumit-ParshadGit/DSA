class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1;i<s.size();i+=2){
            int d = s[i]-'0';
            int ch = ((s[i-1]-'a')+d)%26;
            s[i] = 'a'+ch;
        }return s;
    }
};