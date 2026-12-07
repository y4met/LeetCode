#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minDistance(string word1, string word2) {
        int n = word1.length(), m = word2.length();
        vector memo(n, vector<int>(m, -1));
        auto dfs = [&](this auto&& dfs, int i, int j) -> int{
            if(i < 0) return j+1;
            if(j < 0) return i+1;

            int& res = memo[i][j];
            if(res != -1) return res;

            // 如果当前字符二者相同,直接下一个字符
            if(word1[i] == word2[j]) return res = dfs(i-1, j-1);
            // 若不同,分别对字符三种操作,取其中最小的
            // 删,插,替
            return res = min({dfs(i-1,j), dfs(i,j-1), dfs(i-1,j-1)}) + 1;
        };
        return dfs(n-1, m-1);
    }
};