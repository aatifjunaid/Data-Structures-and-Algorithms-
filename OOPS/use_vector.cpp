#include<iostream>
#include"../Header_Files/MyVector.h"
using namespace std;
//.. --> mster folder

int main() {

	//here  , we are not doing general programming , which is done using templates .
	//you can make template<typename T>...then just replace int with T... like in int *a ---> T *a..
	//this is called generic programming .
	//you can also give two datatypes by writing like template<typename T1,typename T2>,...and use T2 in specific locations ..like T cs;



	Vector h;
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		h.push_back(x);
	}


	for (int i = 0; i < h.size(); i++) {
		cout << h[i] << " ";
	}
}