#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> result {};
        const int length = intervals.size();
        int i = 0;

        // first period interval[i] = [a, b]  b < new_interval[0]
        while (i < length && newInterval[0] > intervals[i][1]) {
            result.push_back(intervals[i]);
            i++;
        }

        // second period interval[i] = [a, b]   kind of mixed it up
        // [min(a, new_interval[0]), max(b, new_interval[1])]
        while (i < length && newInterval[1] >= intervals[i][0]) {
            newInterval[0] = min(newInterval[0], intervals[i][0]);
            newInterval[1] = max(newInterval[1], intervals[i][1]);
            i++;
        }
        result.push_back(newInterval);

        while (i < length) {
            result.push_back(intervals[i]);
            i++;
        }

        return result;
    }
};
