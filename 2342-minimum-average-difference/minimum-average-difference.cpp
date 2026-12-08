class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long tot=0;
        long long left=0;
        long long right=0;
        int ans=n;
       long long avg = LLONG_MAX;
        for(int i=0;i<n;i++){
            tot+=nums[i];
        }
        for(int i=0;i<n;i++){
            left+=nums[i];
            right=tot-left;
            if(i==n-1){
                if(left/n<avg){
                    return n-1;
                }
            }
            else{
                if(abs(left/(i+1)-(right/(n-i-1)))<avg){
                    avg=abs(left/(i+1)-(right/(n-i-1)));
                    ans=i;
                }
            }
        }
        return ans;
    }
};