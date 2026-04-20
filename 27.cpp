#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;
int fact[10];
int C(int n, int m) {
	if (m > n) return 0;
	return (fact[n]) / (fact[m] * fact[n - m]);
}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int x, y;
	cin >> x >> y;
	fact[0] = 1;
	for (int i = 1; i < 10; i++) {
		fact[i] = i * fact[i - 1];
	}
	if (x > 0) cout << C(y - x + 1, 4) * (24);
	else cout << (C(y, 3) * 18) + C(y, 4) * 24;

	return 0;
}
