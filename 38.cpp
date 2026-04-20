#include<bits/stdc++.h>
//#define int short
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

int v[20005] = {0};

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		v[temp + 10000]++;
	}

	for (int i = 0; i < 20005; i++) {
		for(int j = 0; j<v[i];j++) {
			cout<<i-10000<<' ';
		}
	}
	
	return 0;
}
