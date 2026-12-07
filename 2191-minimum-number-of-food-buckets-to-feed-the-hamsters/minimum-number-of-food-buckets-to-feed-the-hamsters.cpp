class Solution {
public:
    int minimumBuckets(string str) {
        int n = str.size();
        string temp = "H" + str + "H";

        int ans = 0;

        for (int i = 1; i <= n; i++) {
            if (temp[i] == '.' || temp[i] == 'F'||temp[i-1]=='F') continue;
            else if (temp[i + 1] == '.') {
                temp[i + 1] = 'F';
                ans++;
            }
            
            else if (temp[i - 1] == '.') {
                ans++;
                temp[i - 1] = 'F';
            }
            else {
                return -1;
            }
        }

        return ans;
    }
};