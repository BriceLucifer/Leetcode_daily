#include <vector>

using namespace std;

class Solution {
public:
    void backtrack(int remain, int index, vector<int>& path, const vector<int>& candidates, vector<vector<int>>& result){
        if (remain == 0){
            result.push_back(path);
        }

        for(int i = index; i < candidates.size(); i++){
            const auto value = candidates[i];

            if (remain - value >= 0){
                path.push_back(value);

                backtrack(remain - value, i, path, candidates, result);

                // if no copy always use pop_back;
                path.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        auto result = vector<vector<int>>{};
        auto path = vector<int>{};
        backtrack(target, 0, path, candidates, result);
        return result;
    }
};
