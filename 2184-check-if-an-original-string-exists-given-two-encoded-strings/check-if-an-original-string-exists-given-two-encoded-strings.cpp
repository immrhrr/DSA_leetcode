class Solution {
public:
    vector<vector<vector<int>>>dp;
    bool solve(int i, int j, int diff, string& s1, string& s2) {
        int n1 = s1.size();
        int n2 = s2.size();
        if(i==n1&&j==n2) return diff==0;
        if(dp[i][j][diff+999]!=-1)return dp[i][j][diff+999];

        // if s1 has digit
        if (i < n1 && isdigit(s1[i])) {
            int num = 0;
            for (int t = i; t < i + 3 && isdigit(s1[t]); t++) {
                num = num * 10 + (s1[t] - '0');
                if (solve(t + 1, j, diff + num, s1, s2)) {
                    return dp[i][j][diff + 999] = true;
                }
            }
        }

        //if s2 has digit
        if (j < n2 && isdigit(s2[j])) {
            int num = 0;
            for (int t = j; t < j + 3 && isdigit(s2[t]); t++) {
                num = num * 10 + (s2[t] - '0');
                if (solve(i, t+1, diff - num, s1, s2)) {
                    return dp[i][j][diff + 999] = true;
                }
            }
        }

        // diff>0
        if (diff > 0 && j < n2 && isalpha(s2[j])) {
            if (solve(i , j+1, diff - 1, s1, s2)) {
                return dp[i][j][diff + 999] = true;
            }
        }
        // diff<0
        if (diff < 0 && i < n1 && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return dp[i][j][diff + 999] = true;
            }
        }
        // diff=0;
        if (diff == 0 && i < n1 && j < n2 && s1[i] == s2[j]) {
            if (solve(i + 1, j + 1, diff, s1, s2)) {
                return dp[i][j][diff + 999] = true;
            }
        }
        return dp[i][j][diff+999]=false;
    }
    bool possiblyEquals(string s1, string s2) {
        dp.assign(41,vector<vector<int>>(41,vector<int>(2000,-1)));

        return solve(0,0,0,s1,s2);
    }
};