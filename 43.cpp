#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

struct DSU {
	unordered_map<int, int> parent;

	int find(const int& x) {
		if (parent.find(x) == parent.end()) {
			parent[x] = x;
			return x;
		} 
		
		if (parent[x] == x) {
			return x;
		}
		
		return parent[x] = find(parent[x]);
	}
	
	void unite(const int& x, const int& y) {
		int rootX = find(x);
		int rootY = find(y);
		
		if(rootX != rootY) {
			parent[rootX] = rootY;
		}
	}
};

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int q, n;
	cin >> q >> n;
	DSU dsu;
	for(int i = 0; i < q; i++) {
		int a, x, y;
		cin >> a >> x >> y;
		if (a == 1) {
			dsu.unite(x,y);
		} else if (a == 2) {
			cout<<(dsu.find(x) == dsu.find(y) ? "YES\n" : "NO\n");
		}
	}
	return 0;
}
