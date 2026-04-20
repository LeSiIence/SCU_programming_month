#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;


int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n, m, q, k;
	cin >> n >> m >> q >> k;
	vector<vector<char >> chess(n, vector<char>(m, '0'));
	set<int> line, col;
	
	for (int i = 0; i < q; i++) {
		int temp;
		cin >> temp;
		line.insert(temp);
	}
	for(int temp : line) {
		for (int j = 0; j < m; j++) {
			chess[temp - 1][j] = '-';
		}
	}
	
	for (int i = 0; i < k; i++) {
		int temp;
		cin >> temp;
		col.insert(temp);
	}
	for(int temp : col) {
		for (int j = 0; j < n; j++) {
			if (chess[j][temp - 1] == '-') chess[j][temp - 1] = '+';
			else chess[j][temp - 1] = '|';
		}
	}
	
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout<<chess[i][j];
		}
		cout<<'\n';
	}
	return 0;
}

