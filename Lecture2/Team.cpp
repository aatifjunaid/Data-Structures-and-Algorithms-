#include <iostream>
using namespace std;


int main() {
    int n;
    cin >> n;
    int x = 1;
    int y = 0;
    while (x <= n) {
        int a, b , c;
        cin >> a >> b >> c;

        if (a + b + c >= 2) {
            y = y + 1;
        }
        x = x + 1;
    }
    cout << y << endl;
}