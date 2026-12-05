class Solution {
public:
    bool dif(int a,int b){
        return (a-b==1)||(a-b==-1)||(a-b==25)||(a-b==-25);
    }
    string resultingString(string s) {        
        stack<char>st;
        st.push(s[0]);
        for(int i = 1;i<s.size();i++){
            if(st.size()&&dif(st.top(),s[i]))st.pop();
            else st.push(s[i]);
        }
        string ans = "";
        while(st.size()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};