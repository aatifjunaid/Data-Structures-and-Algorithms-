#include <iostream>
#include "sorting.cpp"
using namespace std;

// Forward declarations of modules
void sortingVisualizer();
void stackSimulator();
void queueSimulator();
void binarySearchVisualizer();

int main() {
	int choice;
	while (true) {
		cout << "\n===== Welcome to AlgoSim =====\n";
		cout << "1. Sorting Visualizer\n";
		cout << "2. Stack Simulator\n";
		cout << "3. Queue Simulator\n";
		cout << "4. Binary Search Visualizer\n";
		cout << "5. Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;

		switch (choice) {
		case 1: sortingVisualizer(); break;
		case 2: stackSimulator(); break;
		case 3: queueSimulator(); break;
		case 4: binarySearchVisualizer(); break;
		case 5: cout << "Thanks for using AlgoSim!\n"; return 0;
		default: cout << "Invalid choice. Try again.\n";
		}
	}
}
