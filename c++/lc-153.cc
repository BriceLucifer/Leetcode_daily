#include <vector>

using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        const int m = nums.size();

        int left = 0;
        int right = m - 1;
        int min_value = nums[left];

        while(left < right){
            if (nums[left] < nums[right]){
                min_value = min(min_value, nums[left]);
                break;
            }

            int mid = left + (right - left) / 2;
            min_value = min(nums[mid], min_value);

            if (nums[mid] > nums[right]){
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return min_value;
    }
};
