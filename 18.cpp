#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	vector<int> num(3);
	for(int i = 0; i < 3; i++) {
		cin>>num[i];
	}
	sort(num.begin(), num.end());
	cout<< ((num[1] - num[0] == num[2] - num[1]) ? "Yes\n" : "No\n");
	
	return 0;
}
