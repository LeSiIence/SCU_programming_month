#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int getLen(int x) {
	
	for(int i = 31; i >= 0; i--) {
		if(x & (1LL << i)) {
			return i + 1;
		}
	}
	return 0;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int curr_val = 0; int curr_len = 0;
	int k;cin>>k;
	for(int i = 0; i < k; i++) {
		int val;cin>>val;
		if(curr_val == 0) {
			curr_val += val;
			curr_len = getLen(curr_val);
		} else {
			curr_len += val;
		}
		
	}
//	cout<<getLen(0);
	cout<<max(2LL, curr_len + 1);
	return 0;
}
