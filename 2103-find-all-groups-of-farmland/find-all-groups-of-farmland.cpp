class Solution {
public:
    vector<int> hor = {1, 0, -1, 0};
    vector<int> ver = {0, -1, 0, 1};
    void dfs(vector<vector<int>>& land, int r1, int c1, int& r2, int& c2) {
        land[r1][c1] = 0;
        int n = land.size();
        int m = land[0].size();
        r2 = max(r2, r1);
        c2 = max(c2, c1);

        for (int i = 0; i < 4; i++) {
            int nrow = r1 + hor[i];
            int ncol = c1 + ver[i];
            if (nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
                land[nrow][ncol] == 1) {
                dfs(land, nrow, ncol, r2, c2);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 1) {
                    int r = -1;
                    int c = -1;
                    dfs(land, i, j, r, c);
                    ans.push_back({i,j,r,c});
                }
            }
        }
        return ans;
    }
};