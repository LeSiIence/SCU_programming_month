#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	std::cout.tie(NULL);
	int n,k;cin>>n>>k;
	
	vector<int> v(n);
	for(int i = 0; i < n; i++) {
		cin>>v[i];
	}
	
	deque<pair<int,int>> dq;
	
	for(int i = 0; i < k - 1; i++) {
		while(!dq.empty() && dq.back().second <= v[i]) {
			dq.pop_back();
		}
		dq.push_back({i, v[i]});
	}
	
	for(int i = k - 1; i < n; i++) {
		while(!dq.empty() && dq.back().second <= v[i]) {
			dq.pop_back();
		}
		dq.push_back({i, v[i]});
		
		if(!dq.empty() && dq.front().first <= i - k) {
			dq.pop_front();
		}
		
		cout<<dq.front().second<<' ';
	}
	
	return 0;
}
