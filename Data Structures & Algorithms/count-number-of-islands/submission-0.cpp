class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        queue<pair<int,int> > q;
        unordered_set<int> seen;
        int dx[] = {0,1,-1,0};
        int dy[] = {1,0,0,-1};
        int res = 0;
        for(int i = 0;i < row; i++)
        {
            for(int j = 0;j < col;j ++)
            {
                if(grid[i][j] == '1')
                {
                    res ++;
                    q.push(make_pair(i,j));
                    grid[i][j] = '0';
                }
                else continue;
                while(q.size())
                {
                    auto [x,y] = q.front();
                    q.pop();
                    for(int k= 0;k < 4;k ++)
                    {
                        int nx = x + dx[k];
                        int ny = y + dy[k];
                        if(nx < 0 || ny < 0 || nx >= row || ny >= col)
                        continue;
                        else if(grid[nx][ny] == '1')
                        {
                            grid[nx][ny] = '0';
                            q.push(make_pair(nx,ny));
                        }
                    }
                }
            }
        }
        return res;
    }
};
