class Solution {
public:

    int mod = 1e9 + 7;

    int dr[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
    int dc[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

    int solve(int r, int c, int n, vector<vector<int>>&grid, vector<vector<vector<int>>>&dp){
        if(n == 1) return 1;
        if(dp[r][c][n]!=-1) return dp[r][c][n];
        int ways = 0;
        for(int k = 0; k<8; k++){
            int nr = r + dr[k];
            int nc = c + dc[k];

            if(nr >= 0 && nr < 4 && nc >= 0 && nc < 3 && grid[nr][nc] != -1){
                ways = (ways + solve(nr, nc, n-1, grid, dp)) % mod;
            } 
        }
        return dp[r][c][n] = ways;
    }

    int knightDialer(int n) {
        vector<vector<int>> grid = {
            {1,2,3},
            {4,5,6},
            {7,8,9},
            {-1,0,-1}
        };
        vector<vector<vector<int>>>dp(4, vector<vector<int>>(3, vector<int>(n+1, -1)));
        int ans = 0;
        for(int i = 0; i<4; i++){
            for(int j = 0; j<3; j++){
                if(grid[i][j]!=-1){
                    ans = (ans + solve(i,j,n,grid,dp)) % mod;
                }
            }
        }
        return ans;
    }

};