#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int T;cin>>T;
	while(T--) {
		int K;cin>>K;
		vector<vector<int>> v(K + 1,vector<int>(K + 1));
		for(int i = 1; i <= K; i++) {
			for(int j = 1; j <= K; j++) {
				cin>>v[i][j];
			}
		}
		vector<vector<int>> dp = v;
		for(int k = 1; k <= K; k++) {
			for(int i = 1; i <= K; i++) {
				for(int j = 1; j <= K; j++) {
					if(dp[i][k] + dp[k][j] > dp[i][j]) {
						dp[i][j] = dp[i][k] + dp[k][j];
					}
				}
			}
		}
		
		//debug
//		cout<<string(30,'-')<<'\n';
//		for(int i = 1; i <= K; i++) {
//			for(int j = 1; j <= K; j++) {
//				cout<<setw(4)<<dp[i][j];
//			}
//			cout<<'\n';
//		}
		
		
		int bNotExist = 0;
		
		for(int i = 1; i < K; i++) {
			if(dp[i][i] > 0) {
				bNotExist = 1;
				break;
			}
		}
		if(bNotExist == 1) {
			cout<<"-1\n";
			continue;
		}
		
		int val = -INT_MAX;
		for(int i = 1; i <= K; i++) {
			for(int j = 0; j <= K; j++) {
				val = max(val, dp[i][j]);
			}
		}
		cout<<val<<'\n';		
	}
	return 0;
}
