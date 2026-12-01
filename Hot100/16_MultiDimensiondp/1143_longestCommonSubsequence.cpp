#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size(), n = text2.size();
        vector memo(m, vector<int>(n, -1));

        auto dfs = [&](this auto&& dfs, int i, int j) ->int {
            if(i<0 || j<0) return 0;
            int& res = memo[i][j];
            if(res != -1) return res;
            
            // 逐字符匹配,若匹配上,则一起向前移动,并长度+1
            if(text1[i] == text2[j]) return res = dfs(i-1, j-1) + 1;
            // 没匹配上则选择 串1和串2分别向前移动 的长度更大者
            return res = max(dfs(i-1, j), dfs(i, j-1));
        };
        // 从后向前递归
        return dfs(m-1, n-1);
    }
};

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size(), n = text2.size();
        vector f(m+1, vector<int>(n+1));

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                f[i+1][j+1] = text1[i]==text2[j] ? f[i][j]+1 : max(f[i+1][j], f[i][j+1]);
            }
        }
        return f[m][n];
    }
};