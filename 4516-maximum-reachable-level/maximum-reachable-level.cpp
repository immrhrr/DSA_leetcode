class Solution {
public:
    int maxLevel(int x, int fast, int slow, int t) {
        while(x<70&&t-fast>=0){
            x++;
            t-=fast;
        }
        while(x>=70&&t-slow>=0){
            x++;
            t-=slow;
        }
        return min(100,x);
    }
};