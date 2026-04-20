#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

void handle(int m) {
	int sum = 0;
	for(int i = 0; i < m; i++) {
		int temp;cin>>temp;
		sum+=temp;
	}
	cout<<setprecision(2)<<fixed<<(db)sum/(db)m<<'\n';
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;cin>>n>>m;
	for(int i = 0; i < n; i++) {
		handle(m);
	}
	return 0;
}
