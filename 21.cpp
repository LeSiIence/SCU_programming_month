#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int pre = 0, curr = 1;
	int n;cin>>n;
	for(int i = 0; i < n - 1; i++) {
		int temp = pre;
		pre = curr;
		curr = curr + temp;
	}
	
	cout<<curr<<'\n';
	return 0;
}
