#include <iostream>
#include<climits>
using namespace std;


int main() {
    int n, m ;
    cin >> n >> m;
    int i = 1;
    int x;
    int lc = 0;
    int lv = INT_MIN;
    int count = 0;
    while (i <= n) {
        int x;
        cin >> x;
        count = count + 1;
        if (x <= m) {
            x = 0;
        } else {
            x = ((x + m - 1)) / m;
            if (x >= lv) {
                lv = x;
                lc = count;
            }
            i = i + 1;
        }
    }
    cout << lc << endl;


}




