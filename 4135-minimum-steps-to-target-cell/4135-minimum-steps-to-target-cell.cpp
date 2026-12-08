class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> vis(n , vector<int>(m, 0));

        queue<pair<pair<int,int>, int>>q;
        q.push({{target[0], target[1]}, 0});

        while(!q.empty())
        {
            auto a = q.front();
            q.pop();

            int x = a.first.first;
            int y = a.first.second;
            int cost = a.second;

            if(x<0 || x>=n || y<0 || y>=m) return a.second;

            if(vis[x][y]) continue;
            vis[x][y] = 1;

            int num = grid[x][y];

            if((num & 1) == 1) q.push({{x-1, y}, cost+1});
            if((num & 2) == 2) q.push({{x, y+1}, cost+1});
            if((num & 4) == 4) q.push({{x+1, y}, cost+1});
            if((num & 8) == 8) q.push({{x, y-1}, cost+1});
        }

        return -1;
    }
};