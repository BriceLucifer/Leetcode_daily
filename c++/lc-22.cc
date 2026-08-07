#include <string>
#include <vector>

using namespace std;


class Solution {
public:
    void backtrack(int left, int right, const string temp, vector<string> &result){
        if (left == 0 && right == 0){
            result.push_back(temp);
            return ;
        }

        if (left > 0){
            backtrack(left - 1, right, temp + "(", result);
        }

        if (right - left > 0){
            backtrack(left, right - 1, temp + ")", result);
        }
    }

    vector<string> generateParenthesis(int n) {
        auto result = vector<string>{};
        auto passing = string{};
        backtrack(n, n, passing, result);
        return result;
    }
};
