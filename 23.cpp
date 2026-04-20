#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,k;
	cin>>n>>k;
	vector<int> num(n);
	for(int i = 0; i < n; i++) {
		cin>>num[i];
		
	}
	
	for(int i = k; i < n; i++) {
		cout<<num[i]<<" ";
	}
	
	for(int i = 0; i < k; i++) {
		cout<<"0 ";
	}
	return 0;
}
