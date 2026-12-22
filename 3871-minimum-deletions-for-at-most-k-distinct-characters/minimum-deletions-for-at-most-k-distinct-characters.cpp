class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>temp(26);
        int n=s.size();
        for(int i=0;i<n;i++){
            temp[s[i]-'a']++;
        }
        sort(temp.begin(),temp.end());
        int ans=0;
        for(int i=0;i<26-k;i++){
            ans+=temp[i];
        }
        return ans;
    }
};