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
	vector<int> v(n);
	for(int i = 0; i < n; i++) {
		cin>>v[i];
	}
	vector<int> dp_down(n + 1, 1);
	vector<int> dp_up(n + 1, 1);
	
	for(int i = 0; i < n; i++) {
		for(int j = i - 1;j >= 0; j--) {
			if(dp_down[j] + 1 > dp_down[i] && v[i] < v[j]) {
				dp_down[i] = dp_down[j] + 1;
			}
		}
	
	}
	
	for(int i = n - 1; i >= 0; i--) {
		for(int j = i + 1; j < n; j++) {
			if(dp_up[j] + 1 > dp_up[i] && v[i] < v[j]) {
				dp_up[i] = dp_up[j] + 1;
			}
		}
	}
	
	int max_total = 0;
	for(int i = 0; i < n; i++) {
		if(dp_down[i] + dp_up[i] - 1 > max_total) {
			max_total = dp_down[i] + dp_up[i] - 1;
		}
	}
	
	cout<<n - max_total<<'\n';
	return 0;
}
