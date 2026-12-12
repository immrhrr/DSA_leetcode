class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int m1=INT_MIN;
        int m2=INT_MIN;
        for(int i=0;i<n;i++){
            int curr=abs(nums[i]);
            if(curr>max(m1,m2)){
                m2=m1;
                m1=curr;
            }
            else if(curr>min(m1,m2)){
                m2=curr;
            }
        }
       long long temp = abs(1LL * m1 * m2) * 100000LL;
        return temp;
        
    }
};