#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

struct course {
	int d;
	int w;
	bool operator<(const course& other) const {
		return d < other.d;
	}
};

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int N,Q;cin>>N>>Q;
	vector<course> v(N);
	for(int i = 0; i < N; i++) {
		cin>>v[i].d>>v[i].w;
	}
	
	sort(v.begin(), v.end());
	
	vector<int> arr(N);
	arr[0] = v[0].w;
	for(int i = 1; i < N; i++) {
		arr[i] = arr[i - 1] + v[i].w;
	}
	
	for(int i = 0; i < Q; i++) {
		int W;cin>>W;
		
		auto it = lower_bound(arr.begin(), arr.end(), W);
		int idx = it - arr.begin();
		cout<<v[idx].d<<'\n';
	}
	
	
	
	return 0;
}
