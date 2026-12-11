class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        vector<int>left(n,1000001);
        vector<int>right(n,-1);
        int j=0;
        int m=t.size();
        for(int i=0;i<n;i++){
            while(j<m&&s[i]!=t[j]){
                j++;
            }
            if(j==m)break;
            left[i]=j+1;
            j++;
        }
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0&&s[i]!=t[j]){
                j--;
            }
            if(j<0)break;
            right[i]=j-1;
            j--;
        }
        
        for(int i=0;i<n;i++){
           int l=0;
           int r=m-1;
           if(i-1>=0){
            l=left[i-1];
           }
            if(i+1<n){
                r=right[i+1];
            }
            if(r-l>=0){
                return true;
            }
        }
        return false;
    }
};