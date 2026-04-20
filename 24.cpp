#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	for(int i = 1; i <= n; i++) {
		for(int j = 0; j <= i; j++) {
			cout<<"*";
		}
		cout<<'\n';
	}
	return 0;
}
