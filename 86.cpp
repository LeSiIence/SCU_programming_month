#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

string enc(string& s1, string& s2) {
	char f[26];
	for(int i = 0; i < 26; i++) {
		f[i] = s2[i];
	}
	
	string ans;
	for(char c: s1) {
		ans.push_back(f[c-'a']);
	}
	return ans;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	for(int i = 0; i < n; i++) {
		string s1, s2;
		cin>>s1>>s2;
		cout<<enc(s1, s2)<<'\n';
	}
	return 0;
}
