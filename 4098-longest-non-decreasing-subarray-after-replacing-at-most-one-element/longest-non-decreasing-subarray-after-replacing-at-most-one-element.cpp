class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prev_len = 0;
        int ans = 1;
        int i = 0;
        while (i < n) {
            int j = i;
            while (j + 1 < n && nums[j + 1] >= nums[j]) {
                j++;
            }
            int len = j - i + 1;
            ans = max(ans,min(len + 1, n));
            if (i > 1) {
                bool curr = ((i + 1 < n) && (nums[i + 1] >= nums[i - 1]));
                bool left = nums[i] >= nums[i - 2] ;
                if (curr || left) {
                ans = max(ans, prev_len + len);
                }
            }
            prev_len = len;
            i = j + 1;
        }
        return ans;
    }
};