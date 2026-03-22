#include<iostream>
#include <climits>
using namespace std;

int main() {
#include <bits/stdc++.h>
	using namespace std;
	const int N = 1e5 + 10;
	const int P = 1e9 + 7;
#define int long long
	int Fact[N] {0};

	int Addition(int x, int y) {
		return (x + y) % P;
	}

	int Subtraction(int x, int y) {
		return ((x - y) % P + P) % P;
	}

	int Multiply(int x, int y) {
		return ((x % P) * (y % P) % P);
	}

	int FastPower(int x, int y) {
		int result = 1;
		while (y > 0) {
			if (y % 2 == 1) result = Multiply(x, result);
			y /= 2;
			x = Multiply(x, x);
		}
		return result;
	}

	int Inverse(int y) {
		return FastPower(y, P - 2);
	}

	int Division(int x, int y) {
		return Multiply(x, Inverse(y));
	}

	void Calculate_Factorial() {
		Fact[0] = 1;
		for (int i = 1; i < N; i++) {
			Fact[i] = Multiply(Fact[i - 1], i);
		}
	}

	int ncr(int n, int r) {
		return Multiply(Multiply(Fact[n], Inverse(Fact[r])), Inverse(Fact[n - r]));
	}

	int nPr(int n, int r) {
		return Multiply(Fact[n], Inverse(Fact[n - r]));
	}


}