#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int ans = 0;
	for(int i = 0; i < 32; i++) {
		int a;cin>>a;
		ans += (a << i);
	}
	cout<<ans<<'\n';
	return 0;
}
