class Solution {
public:
    int secondHighest(string s) {
       int maxi=-1;
       int ans=-1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int curr=s[i]-'0';
                if(curr>maxi){
                    ans=maxi;
                    maxi=curr;
                }
                else if(maxi>curr&&curr>ans){
                    ans=curr;
                }
            }
        }
        return ans;
    }
};