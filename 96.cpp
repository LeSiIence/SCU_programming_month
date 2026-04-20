#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

bool check(const string& sub, const string& full) {
	int i = 0, j = 0;
	int n = sub.length(), m = full.length();
	while (i < n && j < m) {
		if (sub[i] == full[j]) {
			i++;
			j++;
		} else {
			j++;
		}
	}
	return i == n;
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int n;
	if (!(cin >> n)) return 0;
	string u;
	cin >> u;

	if (n % 2 == 0) {
		cout << "NOT POSSIBLE\n";
		return 0;
	}
	
	int l = n / 2;

	string s1 = u.substr(l + 1, l);

	string s2 = u.substr(0, l);

	bool valid1 = check(s1, u.substr(0, l + 1));
	bool valid2 = check(s2, u.substr(l, l + 1));
	
	if (valid1 && valid2) {
		if (s1 == s2) {
			cout << s1 << "\n";
		} else {
			cout << "NOT UNIQUE\n";
		}
	} else if (valid1) {
		cout << s1 << "\n";
	} else if (valid2) {
		cout << s2 << "\n";
	} else {
		cout << "NOT POSSIBLE\n";
	}
	
	return 0;
}
