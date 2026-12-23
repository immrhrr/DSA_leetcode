class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int>left(26,-1);
        long long ans=0;
        for(int i=0;i<n;i++){
            int last=left[s[i]-'a'];
            int l=i-last;
            if(last==-1){
                l=i+1;
            }
            int  r=n-i;
            left[s[i]-'a']=i;
            ans+=(1LL*l)*(1LL*r);
        }
        return ans;
    }
};