class Solution {
public:
    int secondHighest(string s) {
        vector<int>temp(10,-1);
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                temp[s[i]-'0']=1;
            }
        }
        for(int i=9;i>=0;i--){
            if(temp[i]!=-1){
                temp[i]=-1;
                break;
            }
        }
        for(int i=9;i>=0;i--){
            if(temp[i]!=-1)return i;
        }
        return -1;
    }
};