#include <vector>

using namespace std;

// Given two integers n and k, return all possible combinations of k numbers chosen from the range [1, n].
// path_limit = k
// go from 1..n
// 1 -> x

class Solution {
public:
    void backtrack(int index, int n, int k, vector<int>& temp, vector<vector<int>>& result){
        if (temp.size() == k){
            result.push_back(temp);
            return;
        }

        for(auto i = index; i <= n; i++){
            temp.push_back(i);
            backtrack(i + 1, n, k, temp, result);
            temp.pop_back();
        }
    }

    vector<vector<int>> combine(int n, int k) {
        auto result = vector<vector<int>>{};
        auto temp = vector<int>{};
        backtrack(1, n, k, temp, result);
        return result;
    }
};
