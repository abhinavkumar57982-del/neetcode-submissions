class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {

        // A tree must have exactly n-1 edges
        if(edges.size() != n - 1)
            return false;

        vector<vector<int>> adj(n);

        // Build undirected graph
        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n, false);
        int count = 0;

        function<bool(int, int)> dfs = [&](int node, int parent) {

            visited[node] = true;
            count++;

            for(int neighbor : adj[node]) {

                if(neighbor == parent)
                    continue;

                if(visited[neighbor])
                    return false;

                if(!dfs(neighbor, node))
                    return false;
            }

            return true;
        };

        // Start DFS from node 0
        if(!dfs(0, -1))
            return false;

        // Check connectivity
        return count == n;
    }
};