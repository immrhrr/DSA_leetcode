class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {
        int n=nums.size();
        int m=ops.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int old=ops[i][0];
            int naya=ops[i][1];
            int ind=mp[old];
            nums[ind]=naya;
            mp[naya]=ind;
        }
        return nums;
    }
};