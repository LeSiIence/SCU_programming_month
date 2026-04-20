#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

vector<vector<int >> p(10, vector<int>(10)), q(4, vector<int>(4));

bool isIn (int i, int j) {
	return (i>=0&&i<10&&j>=0&&j<10);
}

void conv(int i, int j, int& flag) {
	for (int n = 0; n < 4; n++) {
		for (int m = 0; m < 4; m++) {
			if (q[n][m] && (!isIn(i+n,j+m) || p[i + n][j + m])) {
				flag = false;
				return;
			}
		}
	}
}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);

	for (int i = 0; i < 10; i++) {
		for (int j = 0; j < 10; j++) {
			cin >> p[i][j];
		}
	}

	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			cin >> q[i][j];
		}
	}

	int cnt = 0;
	for (int i = -4; i <= 10; i++) {
		for (int j = -4; j <= 10; j++) {
			int flag = true;
			conv(i, j, flag);
			if (flag)cnt++;
		}
	}
	cout << cnt << '\n';
	return 0;
}
