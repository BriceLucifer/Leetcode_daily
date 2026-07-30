#include <functional>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    const unordered_map<char, string> table{
        {'2', "abc"},
        {'3', "def"},
        {'4', "ghi"},
        {'5', "jkl"},
        {'6', "mno"},
        {'7', "pqrs"},
        {'8', "tuv"},
        {'9', "wxyz"}
    };

    vector<string> result;

    // vector<string> letterCombinations(string digits) {
    //     result = {""};
    //     if (digits.empty()) return result;

    //     for(auto n: digits){
    //         const auto& vec = table.at(n);

    //         auto next = vector<string>{};
    //         for(auto i: result){
    //             for(const auto& j: vec){
    //                 next.push_back(i + j);
    //             }
    //         }

    //         result = move(next);
    //     }

    //     return result;
    // }

    // recursive version

    void back_track(int index, string literal, const string& digits){
        if (index == digits.length()){
            result.push_back(literal);
            return;
        }

        auto layer = digits[index];
        const auto& candidate = table.at(layer);
        for(auto i: candidate){
            back_track(index + 1, literal + string{i}, digits);
        }

    }
    vector<string> letterCombinations(string digits) {
        // init the digits path
        auto index = 0;

        back_track(index, "", digits);

        return result;
    }
};
