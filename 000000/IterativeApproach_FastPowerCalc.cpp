#include<iostream>
#include <climits>
using namespace std;

int FastPowerCalc(int x , int y) {
	int result = 1;
	while (y > 0) {
		if (y % 2 == 1) {
			result = result * x;
		}
		y /= 2;
		x *= x;
	}
	return result;
}

int main() {
	int a = 3;
	int b = 9;
	cout << FastPowerCalc(a, b) << endl;

}