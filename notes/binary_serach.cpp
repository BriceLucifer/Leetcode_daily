#include <vector>
#include <iostream>
#include <ios>
// using binary search 2 way

using namespace std;

int binary_v1(int l, int r, vector<int>& nums, int target){
	// l for start is 0
	// r for start is nums.size() - 1
	while(l <= r){
		auto mid = l + (r - l) / 2;
		if (nums[mid] > target){
			r = mid - 1;
		} else if (nums[mid] < target){
			l = mid + 1;
		} else {
			return mid;
		}
	}

	// if I can not find one;
	return -1;
}

// remember the nums are ordered from small to big;
int binary_v2(vector<int>& nums, int target){
	int size = nums.size();
	auto pos = 0;
	// using bound shrink technique
	
	while(size > 0){
		auto half = size / 2;
		auto mid = pos + half;

		if (nums[mid] < target){
			pos = mid + 1;
			size -=  half + 1;
			// half : the front half
			// 1 : the nums[mid] item
		} else {
			// remeber pos doesn't change
			// only the size shrink
			size = half;
		}

	}

	if (pos < nums.size() && nums[pos] == target) {
		return pos;
	}

	return -1;
}

int main(){
	vector<int> nums = { -1,0,3,5,9,12 };
	int target = 9;
	auto n = nums.size();

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cout << binary_v1(0, n - 1, nums, target) << '\n';
	cout << binary_v2(nums, target) << '\n';
	return 0;
}
