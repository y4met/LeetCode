#include <string>
#include <vector>
#include <stack>
#include <cstdint>
using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int n = s.length();
        vector<int8_t> isVaild(n);
        stack<int> st;

        // 用栈做括号匹配
        for(int i = 0; i < n; i++){
            // 左括号入栈
            if(s[i] == '(') st.push(i);
            // 右括号且非空时,可匹配,标记左右括号位置为真
            else if(!st.empty()) {
                isVaild[i] = isVaild[st.top()] = true;
                st.pop();
            }
        }

        int ans = 0, cnt = 0;
        for(int i=0; i<n; i++){
            // 找连续真值长度
            if(isVaild[i]){
                cnt++;
                ans = max(ans, cnt);
            }else{
                cnt = 0;
            }
        }
        return ans;
    }
};