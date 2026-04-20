#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,L;cin>>n>>L;
	vector<int> v(n);
	for(int i = 0; i < n; i++) {
		cin>>v[i];
	}
	
	//sort(v.begin(), v.end());
	int min_val = -INT_MAX, max_val = -INT_MAX;
	for(int i = 0; i < n; i++) {
		min_val = max(min_val, min((L + 1 - v[i]), v[i]));
		max_val = max(max(max_val, (L + 1 - v[i])), v[i]);
	}
	cout<<min_val<<" "<<max_val<<'\n';
	
	return 0;
}
