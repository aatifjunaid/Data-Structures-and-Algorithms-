#include<iostream>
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
	ListNode* Reverse(ListNode* head) {
		if (head == NULL or head->next == NULL) {
			return head;
		}
		ListNode* current = head;
		ListNode* prev = NULL;
		ListNode* n;
		while (current != NULL) {
			n = current->next;
			current->next = prev;
			prev = current;
			current = n;
		}
	}
	ListNode* Midpoint(Listnode* head) {
		if (head == NULL or head->next == NULL) {
			return head;
		}

		ListNode* slow = head;
		listNode* fast = head;
		while (fast != NULL and fast->next != NULL) {
			fast = fast->next->next;
			slow = slow->next;
		}
		return slow;
	}
	void reorderList(ListNode* head) {
		if (head == NULL or head->next == NULL) {
			return ;
		}

		//second middle point
		ListNode* mid = Midpoint(head);
		ListNode*h1 = head; //first ll head
		ListNode*h2 = m1->next; //second ll head
		m1->next = NULL;

		//reverse the second ll
		Reverse(h2);
		ListNode* x, *y;
		while (h2 != NULL) {
			x = h1->next;
			y = h2->next;

			h1->next = h2;
			h1 = x;
			h2->next = h1;
			h2 = y;
		}
	}
};