#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;
const int MOD = 998244353;

vector<int> fac(10005,1);

inline int fact(int n) {
	return fac[n];
}

int gpow(int a, int b) {
	int res = 1;
	a%=MOD;
	while(b > 0) {
		if(b&1) res = (res*a)%MOD;
		a= (a*a)%MOD;
		b>>=1;
	}
	return res;
}

int C(int m, int n) {
	if(m<0||m>n)return 0;
	
	int num = fact(n);
	
	int den = (fact(m) * fact(n - m)) % MOD;
	int inv = gpow(den, MOD - 2);
	
	return (num * inv) % MOD;
}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	cout.tie(0);
	for(int i = 1; i < 10005; i++) {
		fac[i] = (fac[i - 1] * i) % MOD;
	}
	
	int n;cin>>n;
//	vector<int> ddd,ccc=fac;
	for(int i = 0; i <= n; i++) {
		cout<<C(i,n)<<' ';
//		ddd.push_back(C(i,n));
	}
	return 0;
}
