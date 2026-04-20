#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int INF = 1e18 + 7;
struct Edge {
	int u,v,w;
	bool operator<(const Edge& other) const {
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
	
	int find(int i) {
		if(parent[i] == i)
			return i;
		return parent[i] = find(parent[i]);
	}
	
	bool unite(int i, int j) {
		int root_i = find(i),root_j = find(j);
		if(root_i != root_j) {
			parent[root_i] = root_j;
			return true;
		}
		return false;		
	}
};

int minDiffSpanningTree(int n, vector<Edge>& edges) {
	sort(edges.begin(), edges.end());
	
	int m = edges.size();
	int min_diff = INF;
	
	
	for(int i = 0; i < m; i++) {
		DSU dsu(n);
		int edges_added = 0;
		int curr_max = 0;
		int curr_min = edges[i].w;
		
		for(int j = i; j < m; j++) {
			if(dsu.unite(edges[j].u, edges[j].v)) {
				edges_added++;
				curr_max = edges[j].w;
				
				if(edges_added == n - 1) {
					min_diff = min(min_diff, curr_max - curr_min);
					break;
				}
			}
		}
		
		if(edges_added < n - 1) {
			break;
		}
		
		
	}
	return min_diff == INF ? -1 : min_diff;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,m;cin>>n>>m;
	vector<Edge> edges(m);
	for(int i = 0; i < m; i++) {
		cin>>edges[i].u>>edges[i].v>>edges[i].w;
	}
	
	cout<<minDiffSpanningTree(n, edges)<<endl;
	return 0;
}
