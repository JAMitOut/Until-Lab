#include <iostream>
#include <cassert>
#include <functional>

using namespace std;

int until(int x, function<int(int)> f, function<bool(int)> g) {
	while (!g(x)) {
		x = f(x);
	}
	return x;
}

//Helper Functions
int double_number(int n) { return n * 2; }
bool greater_than_100(int n) { return n > 100; }

int add3(int n) { return n + 3; }
bool divisible_by_7(int n) { return n % 7 == 0; }


int main() {

	assert(until(1, double_number, greater_than_100) == 128);

	assert(until(5, add3, divisible_by_7) == 14);

	assert(until(21, add3, divisible_by_7) == 21);

	cout << "All Tests Passed!\n";
	return 0;
}