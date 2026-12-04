#include <vector>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        // 记录下一个0和1的位置,方便插入
        int p0 = 0, p1 = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            // 先保存原来当前位置的数
            int x = nums[i];
            // 再把当前位置改成2(假设这个位置未来是2)
            nums[i] = 2;
            // 检查原来当前位置的数,
            // <= 1就把p1位置设为1, 必须是<=,因为插入0时会覆盖一个1,所以必须在1的后面补一1
            if(x <= 1) nums[p1++] = 1;
            if(x == 0) nums[p0++] = 0;
        }
    }
};