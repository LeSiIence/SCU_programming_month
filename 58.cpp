#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

const int MAXN = 100005;
const int LOGN = 18;

int st_max[MAXN][LOGN];
int st_min[MAXN][LOGN];
int lg[MAXN];


int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;
	cin >> n;
	vector<int> A(n + 1), B(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> A[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> B[i];
	}

	lg[1] = 0;
	for (int i = 2; i <= n; i++) {
		lg[i] = lg[i / 2] + 1;
	}

	for (int i = 0; i <= n; i++) {
		st_max[i][0] = A[i];
		st_min[i][0] = A[i];
	}

	for (int j = 1; j < LOGN; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			st_max[i][j] = max(st_max[i][j - 1], st_max[i + (1 << (j - 1))][j - 1]);
			st_min[i][j] = min(st_min[i][j - 1], st_min[i + (1 << (j - 1))][j - 1]);
		}
	}

	for (int i = 1; i <= n; i++) {
		int L = B[i];
		int l = i - L + 1;
		int r = i;
		int k = lg[L];

		int max_val = max(st_max[l][k], st_max[r - (1 << k) + 1][k]);
		int min_val = min(st_min[l][k], st_min[r - (1 << k) + 1][k]);
		cout << max_val * min_val << '\n';
	}

	return 0;
}
