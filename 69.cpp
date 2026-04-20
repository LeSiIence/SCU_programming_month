#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;



int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;cin>>n>>m;
	vector<int> A(n + 1);
	for(int i = 1; i <= n; i++) {
		cin>>A[i];
	}
	
	int cost = 0;
	for(int i = 0; i < m; i++) {
		int u, v;cin>>u>>v;
		cost += min(A[u], A[v]);
	}
	cout<<cost<<'\n';

	
	
	return 0;
}
