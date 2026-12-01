import std;

using namespace std;

auto main() -> int {
	println("hello from module");
	auto v = views::iota(1, 9) | ranges::to<vector<int>>();
	println("v {}", v);
	return 0;
}
