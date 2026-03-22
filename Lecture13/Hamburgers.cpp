#include<iostream>
#include<cstring>
#include <climits>
using namespace std;
#define int long long


int CheckB(int mid, int nb, int sb, int pb ) {
	int BreadMoney = (mid * sb - nb) * pb;
	if (BreadMoney < 0) {
		BreadMoney = 0;
	}
	return BreadMoney;
}

int CheckS(int mid, int ns, int ss, int ps ) {
	int SMoney = (mid * ss - ns) * ps;
	if (SMoney < 0) {
		SMoney = 0;
	}
	return SMoney;
}
int CheckC(int mid, int nc, int sc, int pc ) {
	int CMoney = (mid * sc - nc) * pc;
	if (CMoney < 0) {
		CMoney = 0;
	}
	return CMoney;
}



int32_t main() {
	char ch[101];
	cin >> ch;
	int nb, ns, nc;
	cin >> nb >> ns >> ns;
	int pb, ps, pc;
	cin >> pb >> ps >> pc;
	int r;
	cin >> r;
	int sb, ss, sc;

	for (int i = 0; i < strlen(ch); i++) {
		if (ch[i] == 'B') {
			sb++;
		} else if (ch[i] == 'S') {
			ss++;
		} else {
			sc++;
		}
	}

	int s = 0;
	int e = 1e12 + 100; // 1*10^12+100 .... 2e12=2*10^12

	int ans = -1;

	while (s <= e) {
		int mid = (s + e) / 2;
		int Total_money = CheckB(mid, sb, nb, pb) + CheckS(mid, ss, ns, ps) + CheckC(mid, sc, nc, pc);

		if (Total_money <= r) {
			ans = mid;
			s = mid + 1;
		} else {
			e = mid - 1;
		}




	}
	cout << ans << endl;

}