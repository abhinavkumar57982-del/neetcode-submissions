class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {

        int n = grid.size();

        vector<vector<int>> dist(n, vector<int>(n, INT_MAX));

        priority_queue<
            tuple<int,int,int>,
            vector<tuple<int,int,int>>,
            greater<tuple<int,int,int>>
        > pq;

        int dx[4] = {-1, 1, 0, 0};
        int dy[4] = {0, 0, -1, 1};

        dist[0][0] = grid[0][0];

        pq.push({grid[0][0], 0, 0});

        while(!pq.empty()) {

            auto [time, r, c] = pq.top();
            pq.pop();

            if(r == n - 1 && c == n - 1)
                return time;

            if(time > dist[r][c])
                continue;

            for(int i = 0; i < 4; i++) {

                int x = r + dx[i];
                int y = c + dy[i];

                if(x < 0 || y < 0 || x >= n || y >= n)
                    continue;

                int newTime = max(time, grid[x][y]);

                if(newTime < dist[x][y]) {

                    dist[x][y] = newTime;
                    pq.push({newTime, x, y});
                }
            }
        }

        return -1;
    }
};