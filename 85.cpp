#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;


int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;
	cin >> n;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	int a_n = a[n];
	int a_n_1 = a[n - 1];
	int holes = a_n_1 - (n - 2);

	if (a_n == a_n_1 + 1 && holes % 2 == 0) {
		cout << "rice_porridge\n";
	} else {
		cout << "leexzq\n";
	}
	return 0;
}
