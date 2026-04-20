#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	vector<vector<int>> v(n, vector<int>(n));
	
	for(int i = 0; i < n; i++) {
		for(int j = 0; j <= i; j++) {
			cin>>v[i][j];
		}
	}
	
	vector<int> dp(n);
	dp = v[n - 1];
	for(int i = n - 2; i >= 0; i--) {
		for(int j = 0; j <= n; j++) {
			dp[j] = max(dp[j], dp[j + 1]) + v[i][j]; 
		}
	}
	
	cout<<dp[0]<<'\n';
	
	
	return 0;
}
