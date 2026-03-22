#include<iostream>
#include <climits>
#include<cstring>
using namespace std;
char in[1000];
string s;

//F(0): i want the permutations from 0 to n-1 index ... or in other words
//swap 0th index to [0 ,n-1] index.

//strleng(): for character array
//s.length : for strings
// void F1(int i) {

// 	if (i == s.length ) {
// 		cout << in << endl;
// 		return;
// 	}
// 	for (int j = i; j < strlen(in); j++) {
// 		swap(in[i], in[j]);
// 		F1(i + 1);
//		swap(in[i], in[j]);
// 	}

// }


void F(int i) {

	if (i == strlen(in)) {
		cout << in << endl;
		return;
	}
	for (int j = i; j < strlen(in); j++) {

		swap(in[i], in[j]);
		F(i + 1);
		swap(in[i], in[j]);
	}

}


int main() {
	cin >> in;
	cin >> s;
	F(0);
}