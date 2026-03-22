#include<iostream>
#include<iomanip>
#include <climits>
using namespace std;
#include<math.h>
#define PI 3.14159265

//Needed for Binary Search Logic
double derivative(double x, double b, double c) {
	return (((2 * x + b) * sin(x)) - cos(x) * ((x * x) + (b * x) + c));

}
//Needed for Ternary Search Logic
double function(double x, double b, double c) {
	return ((x * x) + (b * x) + c) / sin(x);
}


double IsThisJEE(double b, double c) {
	//answer through f'(x)
	//Binary Search

	double s = 0;
	double e = PI / 2;
	int count = 0;
	double ans = -1;

	while (s <= e) {
		double mid = (s + e) / 2;
		double Dev = derivative(mid, b, c);
		if (Dev < 0) {
			ans = mid;
			s = mid;
		} else {
			ans = mid;
			e = mid;
		}
		count++;;
		if (count == 100) {
			break;
		}
	}
	return ans;
}

//This is Ternary Search
double IsThisJEE1(double b, double c) {
	double s = 0;
	double e = PI / 2;

	double ans = -1;
	while (e - s > 1e-6) {

		double m1 = (s + (e - s) / 3);
		double m2 = (e - (e - s) / 3);
		if (function(m1, b, c) > function(m2, b, c)) {
			s = m1;
			ans = m2;
		} else if (function(m1, b, c) < function(m2, b, c)) {
			e = m2;
			ans = m1;
		} else {
			s = m1, e = m2;
			ans = m1;
		}
	}
	return ans;

}

int main() {
	int t;
	cin >> t;

	while (t--) {
		double b, c;
		cin >> b >> c;
		double ans = IsThisJEE(b, c);
		double ans2 = IsThisJEE1(b, c);

		cout << fixed << setprecision(7) << function(ans, b, c) << endl;
		cout << fixed << setprecision(7) << function(ans2, b, c) << endl;






	}


}