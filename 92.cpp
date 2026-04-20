#include <bits/stdc++.h>
#define int long long

using namespace std;

int32_t main() {

	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);

	int n, m;
	if (!(cin >> n >> m)) return 0;

	vector<int> v(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> v[i];
	}

	vector<int> deg(n + 1, 0);
	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;
		deg[x]++;
		deg[y]++;
	}

	if (n == 1) {
		cout << v[1] << "\n";
		return 0;
	}

	int M1 = -1, M2 = -1;
	for (int i = 1; i <= n; ++i) {
		if (v[i] > M1) {
			M2 = M1;
			M1 = v[i];
		} else if (v[i] > M2) {
			M2 = v[i];
		}
	}

	int count = 0;
	int max_idx = -1;
	for (int i = 1; i <= n; ++i) {
		if (v[i] == M1) {
			count++;
			max_idx = i;
		}
	}

	if (count > 1) {
		// 如果最大值有多个，必定能活下来
		cout << M1 << "\n";
	} else {
		// 最大值唯一，检查其是否为叶子节点
		if (deg[max_idx] >= 2) {
			// 非叶子节点（度数 >= 2），能活下来
			cout << M1 << "\n";
		} else {
			// 是叶子节点（度数 == 1），最大值必死，退而求其次保住次大值
			cout << M2 << "\n";
		}
	}

	return 0;
}
