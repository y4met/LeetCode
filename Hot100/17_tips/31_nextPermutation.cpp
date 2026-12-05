#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        // 从右向左找第一个nums[i] <= nums[i+1]的数,
        // 这个数是从右向左第一个能变大的数
        int i = n - 2;
        while(i >= 0 && nums[i] >= nums[i+1]) i--;

        // 找到后在他的右边找第一个比他大的数,交换
        // 交换后右边仍然是降序
        if(i >= 0){
            int j = n - 1;
            while(nums[j] <= nums[i]) j--;
            swap(nums[i], nums[j]);
        }

        // 翻转右边得右边最小序列
        reverse(nums.begin()+i+1, nums.end());
    }
};