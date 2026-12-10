
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        pair<int, int> src = {0, 0};
        pair<int, int> dest = {n - 1, m - 1};

        // Check source and destination
        if (grid[0][0] == 1 || grid[n-1][m-1] == 1) {
            return -1;
        }

        // If grid contains only one cell
        if (src == dest) {
            return 1;
        }

        queue<pair<int, pair<int, int>>> q;

        vector<vector<int>> dist(n, vector<int>(m, 1e9));

        dist[0][0] = 1;

        q.push({1, {0, 0}});

        int delrow[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int delcol[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        while (!q.empty()) {

            auto it = q.front();
            q.pop();

            int dis = it.first;
            int row = it.second.first;
            int col = it.second.second;

            for (int i = 0; i < 8; i++) {

                int newr = row + delrow[i];
                int newc = col + delcol[i];

                if (newr >= 0 && newr < n &&
                    newc >= 0 && newc < m &&
                    grid[newr][newc] == 0 &&
                    dis + 1 < dist[newr][newc]) {
                    dist[newr][newc] = dis + 1;
                    if (newr == dest.first &&
                        newc == dest.second) {
                        return dis + 1;
                    }
                    q.push({dis + 1, {newr, newc}});
                }
            }
        }
        return -1;
    }
};
