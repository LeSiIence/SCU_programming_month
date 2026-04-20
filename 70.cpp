#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

const int MOD = 998244353;

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;cin>>n>>m;
	vector<int> a(n + 1);
	for(int i = 1; i <= n; i++) {
		cin>>a[i];
	}
	vector<int> bad(n + 1, 0);
	for(int i = 1; i <= n; i++) {
		for(int j = 0; j < m; j++) {
			int weed;cin>>weed;
			if(weed >= a[i]) {
				bad[i] |= (1 << j);
			}
		}
	}
	
	int max_state = 1 << m;
	vector<int> valid_states;
	for(int s = 0; s < max_state; s++) {
		if((s & (s << 1)) == 0) {
			valid_states.push_back(s);
		}
	}
	
	vector<vector<int>> dp(n + 1, vector<int>(max_state, 0));
	
	dp[0][0] = 1;
	
	for(int i = 1; i <= n; i++) {
		for(int curr_s : valid_states) {
			if((curr_s & bad[i]) != 0)continue;
			for(int prev_s : valid_states) {
				if(dp[i - 1][prev_s] == 0)continue;
				
				if((curr_s & prev_s) == 0) {
					dp[i][curr_s] = (dp[i][curr_s] + dp[i - 1][prev_s]) % MOD;
				}
				
			}
		}
	}
	
	int ans = 0;
	for(int s : valid_states) {
		ans = (ans + dp[n][s]) % MOD;
	}
	
	cout<<ans<<'\n';
	return 0;
}
