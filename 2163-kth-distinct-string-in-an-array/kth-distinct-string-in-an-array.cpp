class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        int curr=0;
        for(int i=0;i<n;i++){
            bool flag=true;
            for(int j=0;j<n;j++){
                if(i!=j&&arr[i]==arr[j]){
                    flag=false;
                    break;
                }
            }
            if(flag){
                curr++;
                if(curr==k)return arr[i];
            }
        }
        return "";
    }
};