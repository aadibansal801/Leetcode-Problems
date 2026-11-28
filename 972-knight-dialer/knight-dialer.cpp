class Solution {
public:

    int knightDialer(int n) {
        const int mod = 1e9 + 7;
        vector<vector<int>> grid = {
            {1,2,3},
            {4,5,6},
            {7,8,9},
            {-1,0,-1}
        };
        int dr[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
        int dc[8] = {-1, 1, -2, 2, -2, 2, -1, 1};
        vector<vector<int>>prev(4,vector<int>(3,0));
        vector<vector<int>>curr(4,vector<int>(3,0));
        for(int r = 0; r < 4; r++){
            for(int c = 0; c < 3; c++){
                if(grid[r][c]!=-1){
                    prev[r][c] = 1;
                }
            }
        }
        for(int len = 2; len <= n; len++){
            for(int r = 0; r < 4; r++){
                for(int c = 0; c < 3; c++){
                    if(grid[r][c] == -1) continue;
                    curr[r][c] = 0;
                    for(int k = 0; k<8; k++){
                        int nr = r + dr[k];
                        int nc = c + dc[k];
                        if(nr >= 0 && nr < 4 && nc >= 0 && nc < 3 && grid[nr][nc] != -1){
                            curr[r][c] = (curr[r][c] + prev[nr][nc]) % mod;
                        }
                    }
                }
            }
            prev = curr;
        }
        int ans = 0;
        for(int i = 0; i<4; i++){
            for(int j = 0; j<3; j++){
                if(grid[i][j]!=-1){
                    ans = (ans + prev[i][j]) % mod;
                }
            }
        }
        return ans;
    }
};