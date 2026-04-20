#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

char p(int x) {
	if (x <= 9) return x + '0';
	return x - 10 + 'A';
}

int q(char c) {
	if (c >= 'A') return c - 'A' + 10;
	return c - '0';
}

string dec2base(int n, int base) {
	string s;
	while (n) {
		s.push_back(p(n % base));
		n = n / base;
	}
	reverse(s.begin(), s.end());
	return s;
}

int base2dec(string s, int base) {
	//reverse(s.begin(),s.end());
	int ans = 0;
	
	for(char c : s) {
		ans= (ans)* base + q(c);
	}
	return ans;
}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int a, b;
	string x;
	cin>>a>>x>>b;
	int mid = base2dec(x, a);
	
	cout<<dec2base(mid, b)<<'\n';
	return 0;
}
