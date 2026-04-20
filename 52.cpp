#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;
int MOD;
int gpow(int a, int b) {
	int res = 1;
	a%=MOD;
	while(b>0) {
		if(b&1)res = (res * a) % MOD;
		a= (a*a)%MOD;
		b>>=1;
	}
	return res;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int b,n,k;
	cin>>b>>n>>k;
	MOD = k;
	cout<<gpow(b,n);
	return 0;
}
