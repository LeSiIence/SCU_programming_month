#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

struct Stu {
	int id;
	int score;
	bool operator<(const auto& other) const {
		return score > other.score;
	}
};

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	vector<Stu> v(n);
	for(int i = 0; i < n; i++) {
		cin>>v[i].score;
		v[i].id = i + 1;
	}
	
	sort(v.begin(), v.end());
	
	vector<int> v2(n);
	for(int i = 0; i < n; i++) {
//		cout<<v[i].id<<" ";
		v2[v[i].id - 1] = i + 1;
	}
//	cout<<'\n';
	for(int i = 0; i < n; i++) {
		cout<<v[i].id<< " " <<v2[i]<<'\n';
	}
//	cout<<'\n';
	
	return 0;
}
