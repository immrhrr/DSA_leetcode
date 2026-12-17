class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        int len=2;
        int result=3;
        for(int i=1;i+1<n;i++){
            if(nums[i]-nums[i-1]==nums[i+1]-nums[i]){
                len++;
            }
            else{
                result=max(result,min(n,len+1));
                len=2;
            }
        }
        result=max(result,min(n,len+1));
        for(int i=1;i+1<n;i++){
            int gap=nums[i+1]-nums[i-1];
            //odd difference is not possible
            if(gap%2!=0){
                continue;
            }
            else{
                int d=gap/2;
                //replacement not needed already in AP
                if(nums[i]-nums[i-1]==d){
                    continue;
                }
                int left=1;
                int j=i-1;
                while(j>0&&nums[j]-nums[j-1]==d){
                    j--;
                    left++;
                }
                j=i+1;
                int right=1;
                while(j+1<n&&nums[j+1]-nums[j]==d){
                    j++;
                    right++;
                }
                result =max(result,left+1+right);
            }
        }
        return result;

    }
};