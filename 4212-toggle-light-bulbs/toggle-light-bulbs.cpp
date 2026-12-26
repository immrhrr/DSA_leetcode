class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>arr(101,0);
        for(int i=0;i<n;i++){
            arr[bulbs[i]]++;
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(arr[i]%2==1){
                ans.push_back(i);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};