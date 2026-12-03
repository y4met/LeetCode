#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

// 哈希表记录每个数出现次数
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> m;
        for(int x: nums) m[x]++;
        
        // 找出现次数为 1的
        auto it = find_if(m.begin(), m.end(), [](const auto& p){return p.second == 1;});
        return it->first;
    }
};

// 每个数异或,剩下来的就是只出现一次的
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for(int x: nums) ans ^= x;
        return ans;
    }
};