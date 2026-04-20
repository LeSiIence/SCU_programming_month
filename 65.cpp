#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

struct Line {
	int sum;
	bool operator()(const auto& a, const auto& b) const {
		return a.sum > b.sum;
	}
};

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;cin>>n>>m;
	vector<int> v(n);
	for(int i = 0; i < n; i++) {
		cin>>v[i];
	}
	
	sort(v.begin(),v.end());
	priority_queue<Line, vector<Line>, Line> pq;
	for(int i = 0; i < m; i++) {
		pq.push(Line{0});
	}
	
	int ans = 0;
	for(int& i : v) {
		Line temp = pq.top();
		ans += temp.sum;
		
		temp.sum += i;
		pq.pop();
		pq.push(temp);
		//pq.top().sum += i;
	}
	cout<<ans<<'\n';
	
	return 0;
}
