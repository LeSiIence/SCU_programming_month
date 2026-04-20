#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

const int MAXN = 10005;
int max_prime[MAXN];
vector<int> primes;
void euler_sieve(int n) {
	for(int i = 0; i <= n; i++) {
		max_prime[i] = i;
	}
	
	for(int i = 2; i <= n; i++) {
		if(max_prime[i] == i) primes.push_back(i);
		for(int p : primes) {
			if(i * p > n) break;
			max_prime[i * p] = max(max_prime[i], p);
			if(i % p == 0) break;
		}
	}
	
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	euler_sieve(2000);
	int l,r;cin>>l>>r;
	for(int i = l; i <= r; i++) {
		cout<<max_prime[i]<<' ';
	}
	cout<<'\n';
	
	return 0;
}
