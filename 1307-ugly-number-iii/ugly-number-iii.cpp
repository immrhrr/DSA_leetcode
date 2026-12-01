class Solution {
public:
    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    } 
    
    int helper(int a,int b,int c,long long  mid){
        long long ab=lcm(a,b);
        long long bc=lcm(b,c);
        long long ca=lcm(c,a);
        long long abc=lcm(ab,c);
        long long  temp=(mid/a)+(mid/b)+(mid/c)-(mid/(1LL*ab))-(mid/(1LL*bc))-(mid/(1LL*ca))+(mid/(1LL*abc));
        return temp;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low=1;
        long long  high=2*1e9;
        int ans=-1;
        while(low<=high){
            long long mid=low+(high-low)/2;
            int cnt=helper(a,b,c,mid);
            if(cnt>=n){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};