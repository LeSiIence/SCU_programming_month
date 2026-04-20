#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

struct Node {
	int u, a;
	int cost;
	//bool isDeleted = false;
	vector<int> v;
	bool operator<(const auto& other) const {
		return cost > other.cost;
	}
};

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n, m;
	cin >> n >> m;
	vector<Node> nodes(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> nodes[i].a;
		nodes[i].u = i;
	}

	vector<bool> isDeleted(n + 1, false);

	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;
		nodes[x].v.push_back(y);
		nodes[y].v.push_back(x);
	}

	for (int i = 1; i <= n; i++) {
		Node& curr = nodes[i];
		for (int e : curr.v) {
			nodes[e].cost += curr.a;
		}
	}
	priority_queue<Node> pq;
	for (int i = 1; i <= n; i++) {
		pq.push(nodes[i]);
	}

	int remain = n;
	int ans = 0;
	while (remain) {
		Node curr = pq.top();
		pq.pop();
		if (isDeleted[curr.u] == true) {
			continue;
		}

		ans = max(ans, curr.cost);
		isDeleted[curr.u] = true;
		remain--;
		for (auto e : curr.v) {
			if (isDeleted[e]) continue;
			nodes[e].cost -= curr.a;
			pq.push(nodes[e]);
		}
	}

	cout << ans << '\n';


	return 0;
}
