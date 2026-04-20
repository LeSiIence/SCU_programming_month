#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

const int MOD = 998244353;
int arrf[100010] = {0};

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	for(int i = 0; i <= 100000; i++) {
		if(i <= 5) {
			arrf[i] = i;
		} else {
			arrf[i] = (5 * arrf[i - 1] + 3 * arrf[i - 3] + i * arrf[i - 5]) % MOD;
		}
	}
	
	int n;
	cin>>n;
	for(int i = 0; i < n; i++) {
		int x;cin>>x;
		cout<<arrf[x]<<'\n';
	}
	return 0;
}
