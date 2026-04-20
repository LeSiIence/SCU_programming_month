#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n, m, q;
	cin>>n>>m>>q;
	vector<vector<int>> v(n + 1, vector<int>(m + 1, 0));
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= m;j++) {
			cin>>v[i][j];
		}
	}
	vector<vector<int>> sum(n + 1, vector<int>(m + 1, 0));
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= m;j++) {
			sum[i][j] = sum[i - 1][j] + sum[i][j - 1] - sum[i - 1][j - 1] + v[i][j];
		}
	}
	
	
	for(int i = 0; i < q; i++) {
		int x1, y1, x2, y2;
		cin>>x1>>y1>>x2>>y2;
		cout<<sum[x2][y2] + sum[x1 - 1][y1 - 1] - sum[x2][y1 - 1] - sum[x1 - 1][y2]<<'\n';
	}
	return 0;
}
