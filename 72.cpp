#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int x1,y1,x2,y2,x3,y3;
	cin>>x1>>y1>>x2>>y2>>x3>>y3;
	db ans = sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2)) + sqrt((x2-x3)*(x2-x3)+(y2-y3)*(y2-y3)) + sqrt((x3-x1)*(x3-x1)+(y3-y1)*(y3-y1));
	cout<<setprecision(2)<<fixed<<ans<<'\n';
	return 0;
}
