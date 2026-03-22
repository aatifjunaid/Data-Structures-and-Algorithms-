#include<iostream>
#include <climits>
#include<map>
#include<unordered_map>
#include<set>
#include<unordered_set>
using namespace std;

//By defualt , if key is not present , then it's value is zero.

//map--RBTs;
//un_map-->Hashing

int main() {
//map
	int n;
	cin >> n;
	map<string, int>mp;
	unordered_map<string , int>ump;
	set<string>st;
	unordered_set<string>ust;



	//updation in set is not possible , but in map , it's possible

	for (int i = 0; i < n; i++) {
		stirng s;
		int x;
		cin >> s >> x;
		mp.insert({s, x});
		st.insert(s);
		ust.insert(s);
		ump.insert({s, x});
	}

	//map:pair of (key , values)
	//set :only keys.Sorted.Unique.Everyhting else is same as map.
	//un_set: Not sorted.Unique.

	for (set<string>::iterator it = st.begin(); it != st.end(); it++) {
		cout << (*it) << endl;
	}

	//Log2(n) computation.
	if (mp.count("Mayank") == 1) {
		cout << "yes" << endl;
	}

	if (mp.find("Mayank") != mp.end()) {
		cout << "yes" << endl;
	}


	//set:We store only keys.
	//Hashing : Function collisions will be there.
	//Worst case me aisa hosakta hain : ~n
	// *st.lower_bound(56);




}