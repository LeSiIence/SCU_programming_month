#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int a,b;cin>>a>>b;
	cout<<gcd(a,b)<<'\n';
	return 0;
}
