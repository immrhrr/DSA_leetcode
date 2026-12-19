class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        string t;
        for(auto &it:words){
            t+=it;
            if(t.size()==n){
                return s==t;
            }
            else if(t.size()>n){
                return false;
            }
        }
        return false;
    }
};