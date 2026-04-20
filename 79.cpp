#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

char getter(int i) {
	if(i < 10) return i + '0';
	return i + 'A' - 10;
}

string dec2base(int n, int base) {
	string s;
	while(n) {
		int bit = n % base;
		n /= base;
		s.push_back(getter(bit));
	}
	reverse(s.begin(), s.end());
	return s;
}


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int a,b;cin>>a>>b;
	cout<<dec2base(a, b)<<'\n';
	return 0;
}
