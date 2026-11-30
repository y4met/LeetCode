#include <vector>
using namespace std;

// 超时
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector memo(m, vector<int>(n));
        auto dfs = [&](this auto&& dfs, int i, int j) -> int {
            if(i < 0 || j < 0) return 0;
            if(i == 0 && j == 0) return 1;

            int& res = memo[i][j];
            if(res) return res;

            return dfs(i-1, j) + dfs(i, j-1);
        };
        return dfs(m-1, n-1);
    }
};

class Solution {
public:
    int uniquePaths(int m, int n) {
        vector f(m+1, vector<int>(n+1));
        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(i==0 && j==0) f[1][1] = 1;
                else f[i+1][j+1] = f[i][j+1] + f[i+1][j];
            }
        }
        return f[m][n];
    }
};