#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	int h = 1 + n / 4 + n;
	int len = n;
	int r = n / 4;
	vector<string> l(h);
	for(int i = 0; i < h; i++) {
		l[i].reserve(len * 2);
	}
	
	//line 0
	for(int i = 0; i < len; i++) {
		for(int j = 0; j < r; j++) {
			l[0].push_back('+');
		}
		for(int j = 0; j < 2 * r; j++) {
			l[0].push_back('_');
		}
		for(int j = 0; j < r; j++) {
			l[0].push_back('+');
		}
		for(int j = 0; j < r; j++) {
			l[0].push_back('+');
		}
		for(int j = 0; j < 2 * r; j++) {
			l[0].push_back('_');
		}
		for(int j = 0; j < r; j++) {
			l[0].push_back('+');
		}
	}
	
	
	//top part
	for(int i = 1; i < r + 1; i++) {
		for(int j = 0; j < r - i; j++) {
			l[i].push_back('+');
		}
		l[i].push_back('/');
		for(int j = 0; j < n / 2 + 2 * i - 2; j++) {
			l[i].push_back('*');
		}
		l[i].push_back('\\');
		for(int j = 0; j < r - i; j++) {
			l[i].push_back('+');
		}
		for(int j = 0; j < r - i; j++) {
			l[i].push_back('+');
		}
		l[i].push_back('/');
		for(int j = 0; j < n / 2 + 2 * i - 2; j++) {
			l[i].push_back('*');
		}
		l[i].push_back('\\');
		for(int j = 0; j < r - i; j++) {
			l[i].push_back('+');
		}
	}
	
	//bottom part
	for(int i = r + 1; i < r + 1 + n; i++) {
		for(int j = 0; j < i - r - 1; j++) {
			l[i].push_back('+');
		}
		l[i].push_back('\\');
		for(int j = 0; j < n - (i - r); j++) {
			l[i].push_back('*');
		}
		for(int j = 0; j < n - (i - r); j++) {
			l[i].push_back('*');
		}
		l[i].push_back('/');
		for(int j = 0; j < i - r - 1; j++) {
			l[i].push_back('+');
		}
	}
	
	for(int i = 0; i < h; i++) {
		for(int j = 0; j < 2 * n; j++) {
			cout<<l[i][j];
		}
		cout<<'\n';
	}
}
