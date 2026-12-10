class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m=grid.size(), n=grid[0].size();
        vector<vector<int>> vis(m, vector<int> (n, 0));
        queue<pair<pair<int, int>, int>> q;
        // Seed: border cells that open towards the outside
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if((i==0 && (grid[i][j]&1)) || (i==m-1 && (grid[i][j]&4)) || (j==0 && (grid[i][j]&8)) || (j==n-1 && (grid[i][j]&2))){
                    q.push({{i, j}, 1});
                    vis[i][j] = 1;
                }
            }
        }

        while(!q.empty()){
            int r = q.front().first.first;
            int c = q.front().first.second;
            int step = q.front().second;
            q.pop();

            if(r==target[0] && c==target[1]) return step;   // First arrival is the shortest
            int delRow[] = {-1, 0, 1, 0};
            int delCol[] = {0, 1, 0, -1};
            int bits[] = {1, 2, 4, 8};   // up, right, down, left
            for(int i=0; i<4; i++){
                if(grid[r][c] & bits[i]){   // Move only where the bit allows
                    int nRow = r + delRow[i];
                    int nCol = c + delCol[i];
                    if(nRow>=0 && nRow<m && nCol>=0 && nCol<n && !vis[nRow][nCol]){
                        vis[nRow][nCol]=1;
                        q.push({{nRow, nCol}, step+1});
                    }
                }
            }
        }
        return -1;
    }
};