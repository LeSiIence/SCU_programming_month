#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

bool decide(unsigned x) {
	int ans = 0, total_len = 0;
	for(int i = 0; i < 32; i++) {
		if((1 << i) & x) {
			ans++;
			total_len = i + 1;
		}
	}
	return ans >= total_len - ans;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	unsigned l,r;cin>>l>>r;
	int a = 0, b = 0;
	for(unsigned i = l; i <= r; i++) {
		if(decide(i))a++;
		else b++;
	}
	cout<<a<<' '<<b<<'\n';
	return 0;
}
