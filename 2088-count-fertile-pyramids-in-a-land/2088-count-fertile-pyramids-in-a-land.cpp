class Solution {
public:
    int down(vector<vector<int>>& grid, int i , int j , vector<vector<int>>& dp){
        if(i+1 >= grid.size() || j-1 < 0 || j+1 >= grid[0].size())return 0;

        if(dp[i][j] != -1)return dp[i][j];

        int first = grid[i+1][j-1];
        int sec = grid[i+1][j];
        int third = grid[i+1][j+1];

        if(first && sec && third){
            return dp[i][j] = 1 + min({
                down(grid, i+1, j-1 , dp),
                down(grid, i+1, j , dp),
                down(grid, i+1, j+1 , dp)
            });
        }
        
        return dp[i][j] = 0;
    }

    int up(vector<vector<int>>& grid, int i , int j , vector<vector<int>>& dp){
        if(i-1 < 0 || j-1 < 0 || j+1 >= grid[0].size())return 0;

        if(dp[i][j] != -1)return dp[i][j];

        int first = grid[i-1][j-1];
        int sec = grid[i-1][j];
        int third = grid[i-1][j+1];

        if(first && sec && third){
            return dp[i][j] = 1 + min({
                up(grid, i-1, j-1 , dp),
                up(grid, i-1, j , dp),
                up(grid, i-1, j+1 , dp)
            });
        }
        
        return dp[i][j] = 0;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int ans = 0;
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> downDP(m , vector<int>( n , -1));
        vector<vector<int>> upDP(m , vector<int>( n , -1));

        for(int i=0 ; i < m; i++){
            for(int j = 0; j < n ; j++){
                if(grid[i][j]){
                    ans += down(grid , i , j, downDP);
                    ans += up(grid , i , j , upDP);
                }
            }
        }
        
        return ans;
    }
};