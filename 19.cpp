#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int a, b, ans = 0;
	cin>>a>>b;
	if(a == b)ans = a;
	else {
		while(ans == a || ans == b) {
			ans++;
		}
	}
	cout<<ans<<'\n';
	return 0;
}
