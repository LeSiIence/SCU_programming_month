#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int f(int total, int k) {
	return (total + 1) * total / 2 - k * 3;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	for(int i = 1; i <= 10000; i++) {
		for(int j = 1; j <= i; j++) {
			if(f(i, j) == n) {
				cout<<i<<' '<<j<<'\n';
				return 0;
			}
		}
	}
	cout<<"Impossible!\n";
	return 0;
}
