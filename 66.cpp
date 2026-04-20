#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;
int dir[][2] = {{0,1},{1,0},{1,1},{1,2},{2,1}};
const int MOD = 998244353;
int get(int i,int j, vector<vector<int>>& b) {
	return i >= 0 && i < b.size() && j >= 0 && j < b[0].size() ? b[i][j] : 0;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;
	cin>>n>>m;
	
	vector<vector<int>> board(n, vector<int>(m, 0));
	board[0][0] = 1;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			for(const auto[x, y] : dir) {
				int tarX = i - x, tarY = j - y;
				board[i][j] = (board[i][j] + get(tarX, tarY, board)) % MOD;
			}
		}
	}
	cout<<board[n - 1][m - 1]<<'\n';
	return 0;
}
