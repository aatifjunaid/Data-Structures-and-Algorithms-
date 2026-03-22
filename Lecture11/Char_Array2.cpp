#include<iostream>
#include <climits>
using namespace std;

int main() {




	// while(cin>>ch){
	// 	cout<<ch;
	// }

	// cin doesn't read white spaces


	//the following will read the white spaces as well but character by character,
	//so the previous character is not stored anywhere.Unlike in cin.getline, wherein
	//we form a character array.

	// while (cin.get(ch)) {
	// 	cout << ch;
	// }




	// similarly, the following will only print till the first white space.
	// char ch[100];
	// cin >> ch;
	// cout << ch;







	//Count no of a's, and length of sentence including white spaces , and cout.
	char ch[100];
	cin.getline(ch, 100, '.');
	int count = 0;
	int length = 0;
	for (int i = 0; ch[i] != '\0'; i++) {
		if (ch[i] == 'a') {
			count++;
		}
		length++;
	}
	cout << count << endl;
	cout << length << endl;
	cout << ch;
}