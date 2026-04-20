#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int c2i(char c) {
	return isdigit(c) ? c - '0' : c - 'A' + 10;
}

char i2c(int x) {
	return x>9 ? x -10 +'A' : x +'0';
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	string line;
	getline(cin, line);
	int fre[36] = {0};
	for(char c : line) {
		if(!isdigit(c) && !isalpha(c))continue;
		c = toupper(c);
		fre[c2i(c)]++;
	}
	int max_h = 0;
	for(int i = 0; i < 36; i++) {
		if(fre[i]>max_h)max_h = fre[i];
	}
	
	for(int i = max_h; i > 0; i--) {
		for(int j = 0; j< 36; j++) {
			if(i > fre[j]) cout<<"-";
			else cout<<'*';
			if(j!=35)cout<<' ';
		}
		cout<<'\n';
	}
	for(int i = 0; i < 36; i++) {
		cout<<i2c(i);
		if(i!=35)cout<<' ';
	}
	
	
	return 0;
}
