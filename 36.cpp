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
	vector<int> v(n), p(n);
	for(int i = 0; i < n; i++) {
		cin>>v[i];
		p[i] = i + 1;
	}
	
	
	int idx = 0;
	
	for(int i = 0; i < n; i++) {
		int curr_size = p.size();
		
		int target_idx = (idx + v[i] - 1) % curr_size;
		cout<<p[target_idx]<<(i==n-1?"\n":" ");
		p.erase(p.begin() + target_idx);
		
		idx = target_idx;
	}
	
	
	return 0;
}
