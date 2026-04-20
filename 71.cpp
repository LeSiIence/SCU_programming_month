#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;


bool isPrime(int n, vector<int>& prime) {
	if (n == 2 || n == 3)return true;
	if (n % 6 != 1 && n % 6 != 5)return false;

	for (int i : prime) {
		if (i * i <= n) {
			if (n % i == 0) return false;
		}
	}
	return true;
}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	vector<int> prime = {2};
	prime.reserve(1000);
	for (int i = 3; i < 10005; i++) {
		if (isPrime(i, prime)) prime.push_back(i);
	}

	int n;
	cin >> n;
	while (n--) {
		int l, r;
		cin >> l >> r;
		int idxl,idxr;
		idxl = (lower_bound(prime.begin(),prime.end(), l) - prime.begin());
		idxr = (upper_bound(prime.begin(),prime.end(), r) - prime.begin()) - 1;
		for(int i = idxl; i <= idxr; i++) {
			cout<<prime[i]<<(i == idxr ? "" : " ");
		}
		cout<<'\n';
	}
	return 0;
}
