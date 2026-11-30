class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        vector<int> degree(n, 0);
        vector<vector<int>> adj(n, vector<int>(n, 0));

        for(auto road : roads){
            int u = road[0];
            int v = road[1];

            degree[u]++;
            degree[v]++;

            adj[u][v] = 1;
            adj[v][u] = 1;
        }

        int ans = 0;
        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                int rank = degree[i] + degree[j] - adj[i][j];
                ans = max(ans, rank);
            }
        }
        return ans;
    }
};