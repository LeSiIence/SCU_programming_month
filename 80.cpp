#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int base2dec(string s, int base) {
	int ans = 0;
	for(char c : s) {
		ans = ans * base + c - '0';
	}
	return ans;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	string a,b,c;cin>>a>>b>>c;
	char max_digit = '0';
	for(char ch : a + b + c) {
		if(ch > max_digit) {
			max_digit = ch;
		}
	}
	
	int start = max_digit - '0' + 1;
	for(int i = start; i < 17; i++) {
		if(base2dec(a, i) * base2dec(b, i) == base2dec(c, i)){
			cout<<i<<'\n';
			return 0;
		}
	}
	cout<<"0\n";
	return 0;
}
