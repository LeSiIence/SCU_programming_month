#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

const int MAXN = 10005;
bool is_prime[MAXN];
vector<int> primes;
unordered_set<int> primesSet;
void euler_sieve(int n) {
	fill(is_prime, is_prime + n + 1, true);
	is_prime[0] = is_prime[1] = false;
	
	for(int i = 2; i <= n; i++) {
		if(is_prime[i]) primes.push_back(i);
		for(int p : primes) {
			if(i * p > n) break;
			is_prime[i * p] = false;
			if(i % p == 0) break;
		}
	}
	
	for(int i = 0; i <= n; i++) {
		if(is_prime[i]) {
			string s = to_string(i);
			reverse(s.begin(), s.end());
			int re = stoll(s);
			if(!is_prime[re]) is_prime[i] = false;
		}
	}
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int l,r;cin>>l>>r;
	euler_sieve(10000);
	int bOut = 0;
	for(int i = l; i <= r; i++) {
		if(is_prime[i]) {
			cout<<i<<' ';
			bOut = 1;
		}
	}
	if(!bOut) {
		cout<<"No!\n";
	}
	
	return 0;
}
