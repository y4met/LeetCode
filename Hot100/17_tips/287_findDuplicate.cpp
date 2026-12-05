#include <vector>
using namespace std;

// 构建一个从 i指向nums[i] 的有向图
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // 快慢指针找环,入环口即是重复元素
        int slow = 0, fast = 0;
        while(true){
            slow = nums[slow];
            fast = nums[nums[fast]];
            if(slow == fast) break;
        }

        int head = 0;
        while(slow != head){
            slow = nums[slow];
            head = nums[head];
        }
        return slow;
    }
};