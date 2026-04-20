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
	int sum = 0;
	for(int i = 0; i < n; i++) {
		int temp;cin>>temp;
		sum+=temp;
	}
	
	cout<<fixed<<setprecision(2) << (db)sum/(db)n<<'\n';
	return 0;
}
