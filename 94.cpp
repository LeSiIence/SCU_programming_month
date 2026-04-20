#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

const int MOD = 998244353;
const int MAXN = 200005;

int fact[MAXN];
int invFact[MAXN];

int power(int base, int exp) {
	int res = 1;
	base %= MOD;
	while(exp > 0) {
		if(exp % 2 == 1) {
			res = (res * base) % MOD;
		}
		base = (base * base) % MOD;
		exp /= 2;
	}
	return res;
}

int modInverse(int n) {
	return power(n, MOD - 2);
}

void preCompute() {
	fact[0] = 1;
	invFact[0] = 1;
	for(int i = 1; i < MAXN; i++) {
		fact[i] = (fact[i - 1] * i) % MOD;
	}
	
	invFact[MAXN - 1] = modInverse(fact[MAXN - 1]);
	for(int i = MAXN - 2; i >= 0; i--) {
		invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
	}
	
}

int C(int n, int k) {
	if(k < 0 || k > n) {
		return 0;
	}
	return fact[n] * invFact[k] % MOD * invFact[n - k] % MOD;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	preCompute();
	
	int n;cin>>n;
	int c1 = 0, c5 = 0, c7 = 0;
	int M = 0;
	int x = 0, y = 0;
	int ans = 1;
	
	for(int i = 0; i < n; i++) {
		int v;cin>>v;
		if(v == 1) {
			c1++;
		} else if(v == 5){
			c5++;
		} else if(v == 7) {
			c7++;
		} else if(v == 6) {
			M++;
			
			ans = (ans * C(x + y, x)) % MOD;
			x = 0;
			y = 0;
		} else if(v == 2 || v == 4 || v == 8) {
			M++;
			x++;
		} else if(v == 3 || v == 9) {
			M++;
			y++;
		}
	}
	
	ans = (ans * C(x + y, x)) % MOD;
	
	int mu = fact[n];
	mu = (mu * invFact[c1]) % MOD;
	mu = (mu * invFact[c5]) % MOD;
	mu = (mu * invFact[c7]) % MOD;
	mu = (mu * invFact[M]) % MOD;
	
	ans = (ans * mu) % MOD;
	
	cout<<ans<<'\n';
	return 0;
}
