#include<iostream>
#include<bits/stdc++.h>
#include <climits>
using namespace std;


class Node {
public:
	char ch;
	int freq;
	bool terminal;
	unordered_map<char, node*>childMap;


	node(char ch) {
		this->ch = ch;
		termianl = 0;
		freq = 0;
	}
};

//We are creating a tree like structure and hencec we want to do stuff on the dynamic memory
class Trie {
	node *root;
public:
	Tries() {
		root = new node('\0');
	}

	//Insert: O(Length of String)
	void Insert(string s) {
		node* current = root;
		for (auto x : s) {

			if (current->childMap.find(x) == current->childMap.end()) {
				node* n = new node(x);
				current->childMap[x] = n;
			}

			current = current->childMap[x];
			current->freq++;

		}
		current->terminal = 1;
	}


	bool Search(string s) {
		node* current = root;

		for (auto x : s) {
			if (current->childMap.count(x) == 0) {
				return false;
			}
			current = current->childMap[x];
		}

		if (current->terminal == true) {
			return true;
		} else {
			return false;
		}
	}


	string UniquePrefix(string s) {
		string ans = "";

		node* current = root;
		for (char x : s) {
			current = current->childMap[x];
			ans += x;

			if (current->freq <= 1) {
				return ans;
			}
		}
		return "";
	}

};






int main() {

}