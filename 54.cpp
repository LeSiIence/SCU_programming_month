#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

const int INF = 1e18 + 7;

struct Point {
	int x,y;
};

int get_dist(const Point& a, const Point& b) {
	return abs(a.x - b.x) + abs(a.y - b.y);
}
int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	vector<Point> events(n + 1);
	events[0] ={0,0};
	for(int i = 1; i <= n; i++) {
		int x,y;cin>>x>>y;
		events[i].x = x;events[i].y = y;
	}
	
	int limit;cin>>limit;
	
	
	vector<vector<int>> dp(n + 1, vector<int>(n + 1, INF));
	dp[0][0] = 0;
	
	for(int i = 0; i < n; i++) {
		for(int j = 0; j <= i; j++) {
			if(dp[i][j] != INF) {
				for(int k = i + 1; k <= n; k++) {
					int dist = get_dist(events[i], events[k]);
					if (dp[i][j] + dist < dp[k][j + 1]) {
						dp[k][j + 1] = dp[i][j] + dist;
					}
				}
			}
		}
	}
	
	int ans = 0;
	for (int i = 0; i <= n; ++i) {
		for (int j = 0; j <= n; ++j) {
			if (dp[i][j] != INF) {
				int dist_to_home = get_dist(events[i], {0, 0});
				if (dp[i][j] + dist_to_home <= limit) {
					ans = max(ans, j);
				}
			}
		}
	}
	
	cout << ans << "\n";
	return 0;
}
