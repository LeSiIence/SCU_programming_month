#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n, a, b;
	cin>>n>>a>>b;
	
	int ia = (a - 1) / n;
	int ja = (a - 1) % n;
	int ib = (b - 1) / n;
	int jb = (b - 1) % n;
	
	bool flag = false;
	if(ia == ib) {
		if(abs(ja - jb) == 1)flag = true;
	}
	if(ja == jb) {
		if(abs(ia - ib) == 1)flag = true;
	}
	
	if(flag)cout<<"Yes\n";
	else cout<<"No\n";
	
	return 0;
}
