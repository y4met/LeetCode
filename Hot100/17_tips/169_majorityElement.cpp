#include <vector>
using namespace std;

// 给每个数设一个血量值
// 每个新数与擂主比较,相等就加血,否则扣血,血量值归零时则让新数成为擂主
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ans = 0, hp = 0;
        for(int x: nums){
            if(hp == 0){
                ans = x;
                hp = 1;
            }
            else{
                hp += x == ans ? 1 : -1;
            }
        }
        return ans;
    }
};