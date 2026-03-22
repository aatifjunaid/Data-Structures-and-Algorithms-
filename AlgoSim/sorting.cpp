// sorting.cpp
#include <iostream>
#include <vector>
using namespace std;

void sortingVisualizer() {
    int n;
    cout << "\n--- Bubble Sort Visualizer ---\n";
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; ++i) cin >> arr[i];

    cout << "\nSorting steps:\n";
    bool swapped;
    for (int i = 0; i < n - 1; ++i) {
        swapped = false;
        cout << "Pass " << i + 1 << ": ";
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        for (int k = 0; k < n; ++k) cout << arr[k] << " ";
        cout << "\n";
        if (!swapped) break;
    }

    cout << "\nSorted array:\n";
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
