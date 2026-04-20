#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;


int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int m1, d1, h1, min1, m2, d2, h2, min2;
	cin >> m1 >> d1 >> h1 >> min1 >> m2 >> d2 >> h2 >> min2;
	int months[] = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	int days = 0;
	for (int i = m1; i < m2; i++) {
		days += months[i];
	}
	days += d2 - d1;
	int hrs = days * 24 + h2 - h1;
	int mins = hrs * 60 + min2 - min1;
	cout << abs(mins) << '\n';

	return 0;
}
