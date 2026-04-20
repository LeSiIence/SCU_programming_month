#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

db f(db x) {
	if(x / 2 - floor(x / 2) >= 0 && x / 2 - floor(x / 2) <= 0.5) {
		return x - floor(x);
	}
	return floor(x) - x + 1;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	db x;cin>>x;
	//cout<<setprecision(2)<<f(x)<<'\n';
	printf("%.2lf\n", f(x));
	return 0;
}
