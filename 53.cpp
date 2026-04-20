#include<bits/stdc++.h>
//#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int v[5005][5005]={0};

void solve(int len, int x, int y) {
	if(len == 2){
		v[x][y]=1;v[x][y+1]=1;v[x+1][y+1]=1;return;
	}
	
	solve(len>>1,x,y);
	solve(len>>1,x,y+(len>>1));
	solve(len>>1,x+(len>>1),y+(len>>1));
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	cout.tie(0);
	
	int n;cin>>n;n
	solve(n,0,0);
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			cout<<v[i][j]<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
