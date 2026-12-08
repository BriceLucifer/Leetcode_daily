#include <climits>
#include <cmath>
#include <numeric>
#include <vector>

using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long minDiff = INT_MAX;
        int minIndx = 0;
        long long prefixSum = 0;

        for(int i = 0; i < n; i++){
            prefixSum += nums[i];
            long long f = prefixSum / (i + 1);
            long tailSum = sum - prefixSum;
            long long b = (n-i-1 != 0) ? tailSum / (n-i-1) : 0;
            double Diff = floor(abs(f-b));

            if (Diff < minDiff){
                minIndx = i;
                minDiff = Diff;
            }
        }
        return minIndx;
    }
};
