class Solution {
public:
    string resultingString(string s) {
        string result="";
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
            }
           else if(abs(st.top()-s[i])==1 ||abs(st.top()-s[i])==25){
            st.pop();
             }
             else{
                st.push(s[i]);
             }      
           }
           while(!st.empty()){
            result+=st.top();
            st.pop();
           }
           reverse(result.begin(),result.end());
           return result;
    }
};