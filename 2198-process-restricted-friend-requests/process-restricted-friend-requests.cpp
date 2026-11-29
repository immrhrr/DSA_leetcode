class Solution {
public:
    int find(int x, vector<int>&parent) {
        if (x == parent[x]) {
            return x;
        }
        return parent[x] = find(parent[x],parent);
    }
    void Union(int x, int y,vector<int>&parent,vector<int>&rank) {
        int x_parent = find(x,parent);
        int y_parent = find(y,parent);
        if (x_parent == y_parent) {
            return;
        }
        if (rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        } else if (rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        } else {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<int> parent(n);
        vector<int> rank(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
            rank[i] = 0;
        }
        vector<bool> result;
        for (auto& req : requests) {
            int u = req[0];
            int v = req[1];

            int rootu = find(u,parent);
            int rootv = find(v,parent);
            bool can_be_friends = true;
            if (rootu != rootv) {
                for (auto& res : restrictions) {
                    int rootx = find(res[0],parent);
                    int rooty = find(res[1],parent);
                    if ((rootu == rootx && rootv == rooty) ||
                        (rootu == rooty && rootv == rootx)) {
                        can_be_friends = false;
                        break;
                    }
                }
            }
            if(can_be_friends)
            Union(u,v,parent,rank);
            result.push_back(can_be_friends);
        }
        return result;
    }
};