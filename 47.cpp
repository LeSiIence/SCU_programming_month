#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

void solve(string str) {
	stack<char> s;
	
	for(char& c : str) {
		switch (c) {
		case '}':
			if(!s.empty() && s.top() == '{') {
				s.pop();
			} else {
				s.push(c);
			}
			break;
		case ']':
			if(!s.empty() && s.top() == '[') {
				s.pop();
			} else {
				s.push(c);
			}
			break;
		case ')':
			if(!s.empty() && s.top() == '(') {
				s.pop();
			} else {
				s.push(c);
			}
			break;
		case '>':
			if(!s.empty() && s.top() == '<') {
				s.pop();
			} else {
				s.push(c);
			}
			break;
		default:
			s.push(c);
			break;
		}
	}
	
	cout<<(s.empty() ? "YES\n" : "NO\n");
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	for(int i = 0; i < 3; i++) {
		string str;cin>>str;
		solve(str);
	}
	return 0;
}
