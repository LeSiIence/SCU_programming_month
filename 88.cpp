#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

struct Task {
	int l, v;
};

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;cin>>n>>m;
	vector<vector<Task>> tasks(n + 1);
	for(int i = 0; i < m; i++) {
		int l, r, v;
		cin>>l>>r>>v;
		tasks[r].push_back({l, v});
	}
	vector<int> dp(n + 1, 0);
	
	for(int i = 1; i <= n; i++) {
		dp[i] = dp[i - 1];
		
		for(auto& task: tasks[i]) {
			int l = task.l;
			int v = task.v;
			dp[i] = max(dp[i], dp[l - 1] + v);
		}
	}
	cout<<dp[n]<<'\n';
	return 0;
}
