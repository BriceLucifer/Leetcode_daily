#include <vector>

using namespace std;

void backtrack(int remain, vector<int>& nums, int &result, vector<int>& memo){
    if (remain == 0){
        result += 1;
        return;
    }

    if (memo[remain] != -1){
        result += memo[remain];
        return ;
    }

    int before = result;
    for(auto &i: nums){
        if (remain - i >= 0){
            backtrack(remain - i, nums, result, memo);
        }
    }

    // 本次递归一共新增了多少种答案
    memo[remain] = result - before;
}

class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        auto result = 0;
        auto memo = vector<int>(target + 1, -1);
        backtrack(target, nums, result, memo);
        return memo[target];
    }
};
