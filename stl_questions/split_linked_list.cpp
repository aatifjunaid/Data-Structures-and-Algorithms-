#include<iostream>
#include<vector>
#include <climits>
using namespace std;

class ListNode {
	int val;
	ListNode *next;
	ListNode() {
		val = 0;
		next = nullptr;
	}
	ListNode(int x) {
		val = x;
		next = nullptr;
	}
	ListNode(int x, ListNode *next) {
		val = x;
		this->next = next;;
	}
};
class Solution {
public:
	int Length(ListNode* head) {
		int l = 0;
		whle(head != NULL) {
			l++;
			head = head->next;
		}
		return l;
	}
	vector<ListNode*> splitListToParts(ListNode* head, int k) {
		vector<ListNode*>ans;
		int n = Length(head);
		int ME = (n / k);
		int EE = (n % k);

		int part = 1; //1-based indexing
		if (ME == 0) {
			//every part can have only have one element at max
			for (int i = 0; i < k; i++) {
				if (head != NULL) {
					ListNode* n = head->next;
					//break your linked list;
					head->next = NULL;
					ans.push_back(head);
					head = n; //new head
				} else {
					ans.push_back(NULL);
				}
			}
		} else {
			while (head != NULL) {
				ans.push_back(head);
				int x = (EE > 0) ? 1 : 0;
				EE--;
				for (int i = 0; i < ME + x - 1; i++) {
					head = head->next;
					//im at the end of the current part
				}
				Listnode* temp = head->next;
				head->next = NULL;
				head = temp;
				part++;
				if (part == k) {
					ans.push_back(head);
					break;
				}
			}
		}
		return ans;
	}
};
