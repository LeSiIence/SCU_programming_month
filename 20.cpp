#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n, m;
	cin>>n>>m;
	cout<<(m <= 6 * n && m >= n ? "Yes\n" : "No\n");
	return 0;
}
