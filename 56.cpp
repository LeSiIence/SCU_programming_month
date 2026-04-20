#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

vector<int> prime;

bool isPrime(int n) {
	if(n == 2 || n == 3) return true;
	if(n % 6 == 0) return false;
	
	for(int i: prime) {
		if(n % i == 0) return false;
		if(i*i>=n)break;
	}
	return true;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int l,r;cin>>l>>r;
	int cnt = 0;
	for(int i = 2; i <= r; i++) {
		if(isPrime(i)) {
			prime.push_back(i);
			if(i>=l)cnt++;
		}
	}
	if(l==2)cnt--;
	cout<<cnt<<endl;
	
	return 0;
}
