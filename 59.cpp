#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

struct Edge {
	int u;
	int v;
	int w;
	bool operator<(const Edge& other) {
		return w < other.w;
	}
};

struct DSU {
	vector<int> parent;
	DSU(int n) {
		parent.resize(n + 1);
		for(int i = 0; i <= n; i++) {
			parent[i] = i;
		}
	}
	
	int find(int v) {
		if(v == parent[v]) return v;	
		return parent[v] = find(parent[v]);	
	}	
	
	bool unite(int a, int b) {
		int root_a = find(a);
		int root_b = find(b);
		if(root_a != root_b) {
			parent[root_a] = root_b;
			return true;
		}
		return false;
	}
};

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;cin>>n>>m;
	vector<Edge> edges;
	edges.reserve(m);
	for(int i = 0; i < m; i++) {
		int u, v, w;
		cin>>u>>v>>w;
		edges.push_back({u,v,w});
	}
	
	int s,t;cin>>s>>t;
	if(s == t) {
		cout<<"0\n";
		return 0;
	}
	
	sort(edges.begin(), edges.end());
	
	DSU dsu(n);
	int ans = -1;
	for(const auto& edge : edges) {
		dsu.unite(edge.u, edge.v);
		
		if(dsu.find(s) == dsu.find(t)) {
			ans = edge.w;
			break;
		}
	}
	
	cout<<ans<<'\n';
	return 0;
}
