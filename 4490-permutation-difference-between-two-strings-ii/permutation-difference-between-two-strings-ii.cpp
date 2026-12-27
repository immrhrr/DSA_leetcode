class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        long long ans=0;
        vector<vector<int>>a(26);
        vector<vector<int>>b(26);
        for(int i=0;i<n;i++){
            char c1=s[i];
            char c2=t[i];
            a[c1-'a'].push_back(i);
            b[c2-'a'].push_back(i);
        }
        for(int i=0;i<26;i++){
            sort(a[i].begin(),a[i].end());
            sort(b[i].begin(),b[i].end());
        }
        for(int i=0;i<26;i++){
            for(int j=0;j<a[i].size();j++){
                ans+=abs(a[i][j]-b[i][j]);
            }
        }
        return ans;

    }
};