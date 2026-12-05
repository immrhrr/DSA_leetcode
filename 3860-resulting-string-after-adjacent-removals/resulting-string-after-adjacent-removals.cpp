class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char>st;
        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                char last=st.top();
                char curr=s[i];
                st.push(curr);
                if(abs(last-curr)==1||abs(last-curr)==25){
                    st.pop();
                    st.pop();
                }

            }
        }
        string ans;
        if(st.empty()){
            return ans;
        }
        int m=st.size();
        for(int i=0;i<m;i++){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};