#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        int ans_l = 0, ans_r = 0;

        // 奇数
        // 从中心一个字符向两边扩展
        for(int i=0; i<n; i++){
            int l=i, r=i;
            // 两边相同则可扩展
            while(l>=0 && i<n && s[l]==s[r]){
                l--;
                r++;
            }
            // 如果当前长度 > 先前记录长度,则更新
            if(r-l-1 > ans_r-ans_l){
                ans_l = l+1;
                ans_r = r;
            }
        }
        // 偶数
        // 从中心两个字符向两边扩展
        for(int i=0; i<n; i++){
            int l=i, r=i+1;
            while(l>=0 && i<n && s[l]==s[r]){
                l--;
                r++;
            }
            if(r-l-1 > ans_r-ans_l){
                ans_l = l+1;
                ans_r = r;
            }
        }
        return s.substr(ans_l, ans_r-ans_l);
    }
};

class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        int ans_l = 0, ans_r = 0;

        // 奇偶合并
        for(int i=0; i<2*n-1; i++){
            int l = i/2, r = (i+1)/2;
            while(l>=0 && r<n && s[l]==s[r]){
                l--;
                r++;
            }
            if(r-l-1 > ans_r-ans_l){
                ans_l = l+1;
                ans_r = r;
            }
        }
        return s.substr(ans_l, ans_r-ans_l);
    }
};