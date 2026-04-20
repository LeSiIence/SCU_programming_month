#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,x,y,l,r;cin>>n>>x>>y>>l>>r;
	int cnt1 = 0, cnt2 = 0;
	for(int i = l; i <= r; i++) {
		if(i % x == 0 && i % y == 0) {
			cnt1 += i;
		}
		if(i % x == 0 || i % y == 0) {
			cnt2 += i;
		}
	}
	cout<<cnt1<<" "<<cnt2<<"\n";
	
	return 0;
}
