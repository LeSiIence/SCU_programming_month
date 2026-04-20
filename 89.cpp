#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

struct Course {
	int first_appear;
	int time;
	string name;
	bool operator<(const auto& other) {
		if (time != other.time) {
			return time > other.time;
		}
		return first_appear < other.first_appear;
	}
};

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n, m;
	cin >> n >> m;
	unordered_map<string, Course> um;
	for (int i = 0; i < n; i++) {
		string str;
		int time;
		cin >> str >> time;
		if (um.find(str) == um.end()) {
			um[str] = {i, time, str};
		} else {
			um[str].time += time;
		}
	}
	vector<Course> v;
	for (auto e : um) {
		v.push_back(e.second);
	}

	sort(v.begin(), v.end());
	for (int i = 0; i < m; i++) {
		cout << v[i].name << ' ' << v[i].time << '\n';
	}

	return 0;
}
