// Given the array of integers nums, you will choose two different indices i and j of that array. 
// Return the maximum value of (nums[i]-1)*(nums[j]-1).
#include <vector> 
#include <algorithm>


using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
	    auto value = 0;
	    int size = nums.size();

	    for(int i = 0; i < size; i++){
		for(int j = i + 1; j < size; j++) {
			auto result = (nums[i] - 1) * (nums[j] - 1);
			value = max(result, value);
		}
	    }
       
	    return value;
    }
};
