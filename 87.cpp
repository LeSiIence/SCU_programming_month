#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

string operator/(string a, int b) {
	string res = "";
	int rem = 0;
	for (char c : a) {
		int val = rem * 10 + (c - '0');
		res += to_string(val / b);
		rem = val % b;
	}

	int pos = 0;
	while (pos < res.length() && res[pos] == '0') {
		pos++;
	}
	
	if (pos == res.length()) return "0";
	return res.substr(pos);
}

int operator%(string a, int b) {
	int rem = 0;
	for (char c : a) {
		rem = (rem * 10 + (c - '0')) % b;
	}
	return rem;
}

string dec2base(string s, int base) {
	if (s == "0") return "0"; // 特判 0
	
	string ans = "";
	while (s != "0" && s != "") {
		int rem = s % base; 
		ans += to_string(rem);
		s = s / base;
	}

	reverse(ans.begin(), ans.end());
	return ans;
}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int k;
	cin >> k;
	string s;
	cin >> s;
	cout<<dec2base(s, k)<<'\n';
	return 0;
}
