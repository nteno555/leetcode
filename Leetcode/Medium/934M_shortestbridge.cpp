class Solution {
public:
    int shortestBridge(vector<vector<int>>& grid) {
        queue<vector<int>> q;
        int transX[4] = {0, 0, -1, 1}, transY[4] = {1, -1, 0, 0};
        bool islandFound = false;

        for (int i=0; i<grid.size(); i++) {
            for (int j=0; j<grid.size(); j++) {
                if (grid[i][j] == 1) {
                    floodFill(grid, i, j, q);
                    islandFound = true;
                    break;
                }
            }
            if (islandFound) break;
        }

        // for (int i=0; i<grid.size(); i++) {
        //     for (int j=0; j<grid.size(); j++) {
        //         cout << grid[i][j] << " ";
        //     }
        //     cout << endl;
        // }
        // cout << endl;

        while (!q.empty()) {
            int curX = q.front()[0], curY = q.front()[1], curSteps = q.front()[2];
            q.pop();
            // cout << curX << " " << curY << endl;
            // cout << "CURSTEPS: " << curSteps << endl;

            for (int i=0; i<4; i++) {
                int nx = curX + transX[i];
                int ny = curY + transY[i];
                if (isValid(grid, nx, ny)) {
                    if (grid[nx][ny] == 1) return curSteps;
                    grid[nx][ny] = 3;
                    q.push({nx, ny, curSteps + 1});
                }
            }
        }

        return 0;
    }

    void floodFill(vector<vector<int>>& grid, int x, int y, queue<vector<int>>& q) {
        if (!isValid(grid, x, y) || grid[x][y]==0) return;
        grid[x][y] = 2;
        q.push({x, y, 0});
        floodFill(grid, x+1, y, q);
        floodFill(grid, x, y+1, q);
        floodFill(grid, x-1, y, q);
        floodFill(grid, x, y-1, q);
    }

    bool isValid(vector<vector<int>>& grid, int x, int y) {
        if (x<0 || x>=grid.size() || y<0 || y>=grid.size() || grid[x][y] > 1) return false;
        return true;
    }

};