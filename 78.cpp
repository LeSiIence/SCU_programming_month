#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

const int MAXN = 10005;
int sum_factor[MAXN];
int low[MAXN];
vector<int> primes;
void euler_sieve(int n) {
	low[1] = 1;
	sum_factor[1] = 1;
	for(int i = 2; i <= n; i++) {
		if(sum_factor[i] == 0) {
			primes.push_back(i);
			sum_factor[i] = i + 1;
			low[i] = i;
		}
		
		for(int p : primes) {
			if(i * p > n) break;
			
			if(i % p == 0) {
				low[i * p] = low[i] * p;
				if(low[i] == i) {
					sum_factor[i * p] = sum_factor[i] * p + 1;
				} else {
					sum_factor[i * p] = sum_factor[i / low[i]] * sum_factor[low[i] * p];
				}
				break;
				
			} else {
				low[i * p] = p;
				sum_factor[i * p] = sum_factor[i] * sum_factor[p];
			}
		}
	}
	// 1, 2
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	euler_sieve(n);
	for(int i = 1; i < n; i++) {
		if(sum_factor[i] == 2 * i) {
			cout<<i<<'\n';
		}
	}
	return 0;
}
