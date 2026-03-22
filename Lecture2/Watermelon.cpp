#include <iostream>
using namespace std;


int main() {
    int n;
    cin >> n;
    if (n == 2) {
        cout << "No" << endl;
        return 0;

    }

    if (n % 2 == 0) {
        cout << "Yes" << endl;

    } else {
        cout << "No" << endl;
    }
}