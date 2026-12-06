
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> ind, odg;

        for (auto &it : pairs) {
            int u = it[0], v = it[1];
            adj[u].push_back(v);
            odg[u]++;
            ind[v]++;
        }

        int start = pairs[0][0];

        for (auto &it : adj) {
            int node = it.first;
            if (odg[node] - ind[node] == 1) {
                start = node;
                break;
            }
        }

        vector<int> temp;
        stack<int> st;
        st.push(start);

        while (!st.empty()) {
            int curr = st.top();

            if (!adj[curr].empty()) {
                int ngbr = adj[curr].back();
                adj[curr].pop_back();
                st.push(ngbr);
            } else {
                temp.push_back(curr);
                st.pop();
            }
        }

        reverse(temp.begin(), temp.end());

        vector<vector<int>> ans;
        for (int i = 1; i < temp.size(); i++) {
            ans.push_back({temp[i - 1], temp[i]});
        }

        return ans;
    }
};
