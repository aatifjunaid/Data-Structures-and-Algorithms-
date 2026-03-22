#include<iostream>
using namespace std;



int main() {
    int n, i, j;
    cin >> n;
    i = 1;
    while (i <= n) {
        j = 1;
        if (n <= 9) {

            while (j <= n) {
                while (j <= i) {
                    cout << i;
                    j++;
                }
                if (i == n && j == n + 1) {
                    return 0;
                }
                cout << j;
                j++;
            }
            i++;
            cout << endl;
        } else {
            while (j <= 9) {
                while (j <= i) {
                    cout << i;
                    j++;
                }
                if (i == n && j == 10) {
                    return 0;
                }
                cout << j;
                j++;
            }
            i++;
            cout << endl;
        }
    }

    return 0;
}