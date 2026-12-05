class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else {
                char c=st.top();
                if(abs(c-s[i])==1 || abs(c-s[i])==25){
                    st.pop();
                }
                else st.push(s[i]);
            }
        }
        string ans="";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};