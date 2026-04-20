#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;
const int MOD = 998244353;

//class Solution {
//public:
//	Solution(int n, int m, int x, int y) : n(n),m(m),x(x - 1),y(y - 1){}
//
//	int solve() {
//		int cnt = 0;
//		vector<string> board(n, string(n, '.'));
//		backtrack(cnt, board, 0);
//
//		return cnt;
//	}
//private:
//	int n, m, x, y;
//
//	bool isValid(const vector<string>& board, int row, int col) {
//		if(col == y) {return false;}
//		if((abs(col - y) == 1 || col == y) && (abs(row - x) == 1 || row == x)) return false;
//
//		if(col != 0 && board[row][col - 1] == 'S') return false;
//
//		return true;
//	}
//
//	void backtrack(int& cnt, vector<string>& board, int col) {
//		if(col >= m) {
//			cnt++;cnt %= mod;
//			return;
//		}
//
//		for(int row = 0; row < n; ++row) {
//			if(col == y)col++;
//			if(!isValid(board, row, col)) {
//				continue;
//			}
//
//			board[row][col] = 'S';
//
//			backtrack(cnt, board, col + 1);
//
//			board[row][col] = '.';
//		}
//	}
//};
//
//int32_t main(){
//	std::ios_base::sync_with_stdio(false);
//	std::cin.tie(NULL);
//	int n,m,x,y;cin>>n>>m>>x>>y;
//	Solution so(n,m,x,y);
//	cout<<so.solve()<<'\n';
//	return 0;
//}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);

	int n, m, x, y;
	cin >> n >> m >> x >> y;
	if (n == 1 && m > 1) {
		cout << 0 << '\n';
		return 0;
	}

	int left_ways = 1;
	if (y > 1) {
		vector<int> dp(n + 1, 0);
		dp[x] = 1;
		int curr_sum = 1;

		for (int col = y - 1; col >= 1; --col) {
			vector<int> next_dp(n + 1, 0);
			int next_sum = 0;

			for (int row = 1; row <= n; ++row) {
				if (col == y - 1 && (row >= x - 1 && row <= x + 1)) {
					next_dp[row] = 0;
				} else {
					next_dp[row] = (curr_sum - dp[row] + MOD) % MOD;
				}
				next_sum = (next_sum + next_dp[row]) % MOD;
			}
			dp = next_dp;
			curr_sum = next_sum;
		}
		left_ways = curr_sum;
	}

	int right_ways = 1;
	if (y < m) {
		vector<int> dp(n + 1, 0);

		dp[x] = 1;
		int curr_sum = 1;

		for (int col = y + 1; col <= m; col++) {
			vector<int> next_dp(n + 1, 0);
			int next_sum = 0;
			for (int row = 1; row <= n; row++) {
				if (col == y + 1 && (row >= x - 1 && row <= x + 1)) {
					next_dp[row] = 0;
				} else {
					next_dp[row] = (curr_sum - dp[row] + MOD) % MOD;
					
				}
				next_sum = (next_sum + next_dp[row]) % MOD;
			}
			
			dp = next_dp;
			curr_sum = next_sum;
		}
		right_ways = curr_sum;
	}
	int ans = (left_ways * right_ways) % MOD;
	cout<<ans<<'\n';
	return 0;
}
