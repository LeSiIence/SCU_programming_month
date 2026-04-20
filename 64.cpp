#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

string split(string& s, int k) {
	sort(s.begin(), s.end(), [](char& a, char& b){return a > b;});
	return s.length() >= k ? s.substr(0, k) : s.substr(0, k) + string(k - s.length(), '0');
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,k;cin>>n>>k;
	vector<string> vs;
	for(int i = 0; i < n; i++) {
		string s;cin>>s;
		vs.push_back(split(s, k));
	}
	
	sort(vs.begin(), vs.end(), [](string& a, string& b){return a > b;});
	string ans;
	for(string& s : vs) {
		ans.append(s);
	}
	cout<<ans<<'\n';
	
	
	return 0;
}
