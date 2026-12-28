class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> vis(n, -1);

        int curr = 0;

        // Left to right
        for(int i = 0; i < n; i++) {
            curr = max(curr - 1, 
                       lights[i] > 0 ? lights[i] + 1 : 0);

            if(curr > 0)
                vis[i] = 1;
        }

        curr = 0;

        // Right to left
        for(int i = n - 1; i >= 0; i--) {
            curr = max(curr - 1,
                       lights[i] > 0 ? lights[i] + 1 : 0);

            if(curr > 0)
                vis[i] = 1;
        }

        // Greedy placement
        int ans = 0;

        for(int i = 0; i < n; i++) {
            if(vis[i] == -1) {
                ans++;
                i += 2;
            }
        }

        return ans;
    }
};