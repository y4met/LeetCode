#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        // 用二维数组记录到每个位置的最小路径和
        vector f(m+1, vector<int>(n+1, INT_MAX));

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(i == 0 && j == 0) f[1][1] = grid[i][j];
                else f[i+1][j+1] = min(f[i+1][j], f[i][j+1]) + grid[i][j];
            }
        }
        return f[m][n];
    }
};

// 超时
class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        auto dfs = [&](this auto&& dfs, int i, int j) -> int {
            if(i<0 || j<0) return INT_MAX;
            if(i==0 && j==0) return grid[i][j];

            // 每个位置的最小路径和 == 它上方和左边的最小路径和 +自己
            return min(dfs(i-1,j), dfs(i,j-1)) + grid[i][j];
        };
        return dfs(grid.size()-1, grid[0].size()-1);
    }
};