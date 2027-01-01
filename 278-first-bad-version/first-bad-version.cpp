// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low =1;
        int high=n;
        int ans=n;
        while(low<=high){
            int mid=low+(high-low)/2;
            bool child=isBadVersion(mid);
            if(child==false){
                low=mid+1;
            }
            else{
                ans=mid;
                high=mid-1;
            }
        }
        return ans;
    }
};