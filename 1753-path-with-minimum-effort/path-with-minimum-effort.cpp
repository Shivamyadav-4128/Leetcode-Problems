class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<int>> effort(m, vector<int>(n, INT_MAX));
        queue<pair<int, int>> q;

        q.push({0, 0});
        effort[0][0] = 0;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        while(!q.empty()) {
             auto [x, y] = q.front();
            q.pop();

            for(int i = 0; i < 4; i++) {
                int nx = x + dx[i];
                int ny = y + dy[i];

                if(nx >= 0 && ny >= 0 && nx < m && ny < n) {
                    int diff = abs(heights[x][y] - heights[nx][ny]);

                    int newEffort = max(effort[x][y], diff);

                    if(newEffort < effort[nx][ny]) {
                        effort[nx][ny] = newEffort;
                        q.push({nx, ny});
                    }
                }
            }
        }

        return effort[m-1][n-1];
        }
};