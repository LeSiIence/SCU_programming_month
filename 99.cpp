#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int dir[][2] = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}, {1, 1}, {1, -1}, {-1, -1}, {-1, 1}};

void dfs(vector<vector<char>>& b, int i, int j) {
	int n = b.size(), m = b[0].size();
	if(i < 0 || i >= n || j < 0 || j >= m || b[i][j] == '.') return;
	if(b[i][j] == 'W') {
		b[i][j] = '.';
	}
	for(int k = 0; k < 8; k++) {
		int tarI = i + dir[k][0];
		int tarJ = j + dir[k][1];
		dfs(b, tarI, tarJ);
	}
}


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;cin>>n>>m;
	vector<vector<char>> b(n, vector<char>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m;j++) {
			cin>>b[i][j];
		}
	}
	
	int cnt = 0;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m;j++) {
			if(b[i][j] == 'W') {
				dfs(b, i, j);
				cnt++;
			}
		}
	}
	cout<<cnt<<'\n';
	return 0;
}
