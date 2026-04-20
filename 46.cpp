#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

int dir[][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
int n, m;
bool isIn(int i, int j) {
	return (i >= 0 && i < n) && (j >= 0 && j < m);
}

vector<vector<int>> memo;

int dfs(int x, int y, vector<vector<int >> & v) {
	if(memo[x][y] != 0) return memo[x][y];
	int max_len = 1;
	for(int i = 0; i < 4; i++) {
		int tarX = x + dir[i][0], tarY = y + dir[i][1];
		if(isIn(tarX, tarY) && v[tarX][tarY] <= v[x][y]) {
			max_len = max(max_len, dfs(tarX, tarY, v) + 1);
		}
	}

	return memo[x][y] = max_len;
}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);

	cin >> n >> m;
	vector<vector<int >> v(n, vector<int>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}
	memo.assign(n, vector<int>(m, 0));	
	int ans = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			ans = max(ans, dfs(i, j, v));
		}
	}

	cout << ans << '\n';
	return 0;
}
