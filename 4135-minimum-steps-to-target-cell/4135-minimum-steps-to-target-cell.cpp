
class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<int>> dist(m, vector<int>(n, -1));

        queue<pair<int,int>> q;

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        int mask[] = {1, 2, 4, 8};

        // Find all valid entrances
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(i == 0 && (grid[i][j] & 1) && dist[i][j] == -1) {
                    q.push({i,j});
                    dist[i][j] = 1;
                }

                if(j == n-1 && (grid[i][j] & 2) && dist[i][j] == -1) {
                    q.push({i,j});
                    dist[i][j] = 1;
                }

                if(i == m-1 && (grid[i][j] & 4) && dist[i][j] == -1) {
                    q.push({i,j});
                    dist[i][j] = 1;
                }

                if(j == 0 && (grid[i][j] & 8) && dist[i][j] == -1) {
                    q.push({i,j});
                    dist[i][j] = 1;
                }
            }
        }

        // Multi-source BFS
        while(!q.empty()) {
            auto [r,c] = q.front();
            q.pop();

            if(r == target[0] && c == target[1])
                return dist[r][c];

            for(int k = 0; k < 4; k++) {
                if(!(grid[r][c] & mask[k])) continue;

                int nr = r + dr[k];
                int nc = c + dc[k];

                if(nr >= 0 && nr < m && nc >= 0 && nc < n &&
                   dist[nr][nc] == -1) {

                    dist[nr][nc] = dist[r][c] + 1;
                    q.push({nr,nc});
                }
            }
        }

        return -1;
    }
};
