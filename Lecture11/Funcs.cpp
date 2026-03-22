#include<iostream>
#include<algorithm>
#include<cstring>
#include <climits>
using namespace std;

int main() {
	int a[] {5, 1, 7, 8, 12};
	int n = sizeof(a) / sizeof(int);
	// int n=sizeof(a)/sizeof(a[0]);
	cout << n << endl;


	char ch[] {"Mayank"};
	int m = sizeof(ch) / sizeof(char);
	cout << m << endl; //include the null character as well,size=7

	int l = strlen(ch);
	cout << l << endl; //size=6


	sort(a + 0, a + 4 + 1);
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}

	sort(ch, ch + l);//Acc to ASCII values

	cout << endl << ch;

	Max(556, 668) ; //Only two elements
	Max{556783, 19921, 37, 47, 283, 192, 1} << endl; //As many elements as you want
	Min(882, 2993) ;
	Max(28, Max(8, 9)) ;
	Min{1, 3, 4, 5, 6} ;
	int a = 10;
	int b = 1;

	// swap(a, b);
	// cout << b;




}