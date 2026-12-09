class Solution {
public:
    bool bfs(vector<vector<int>>& grid, int i, int j) {
        int m =grid.size();
        int n = grid[0].size();

        queue<pair<int, int>> q;
        q.push({i, j});

        grid[i][j] = 1;
        bool closed = true;

        int dx[] = {1,-1,0,0};
        int dy[] = {0,0,-1,1};

        while(!q.empty()) {
            int x = q.front().first;
            int y = q.front().second;
            q.pop();

            if(x == 0 || y == 0 || x == m - 1 || y == n - 1)
            closed = false;

            for(int k = 0; k < 4; k++){
                int nx = x + dx[k];
                int ny = y + dy[k];

                if(nx >= 0 && ny >= 0 && nx < m && ny < n && grid[nx][ny] == 0){
                    grid[nx][ny] = 1;
                    q.push({nx, ny});
                }
            }
        }
        return closed;
    }

    int closedIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(grid[i][j] == 0){
                    if(bfs(grid,i,j))
                    ans++;
               }
            }
        }   
        return ans;
    }
};