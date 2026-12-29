class Solution {
public:
    vector<int> dp;
    int solve(unordered_map<int, vector<int>>& adj, int mask, int n,
              vector<int>& indegree, vector<int>& score) {
        if (mask == (1 << n) - 1)
            return 0;
        if (dp[mask] != -1)
            return dp[mask];
        int pos = __builtin_popcount(mask) + 1;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (indegree[i] != 0)
                continue;
            if (mask & (1 << i))
                continue;
            for (int child : adj[i]) {
                indegree[child]--;
            }
            ans = max(ans, score[i] * pos + solve(adj, (mask | (1 << i)), n,
                                                  indegree, score));
            for (int child : adj[i]) {
                indegree[child]++;
            }
        }
        return dp[mask] = ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        dp.resize(1<<n, -1);
        unordered_map<int, vector<int>> adj;
        vector<int> indegree(n, 0);
        for (auto &e: edges) {
            adj[e[0]].push_back(e[1]);
            indegree[e[1]]++;
        }
        return solve(adj, 0, n, indegree, score);
    }
};