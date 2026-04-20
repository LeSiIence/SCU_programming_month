#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n,k;cin>>n>>k;
	deque<string> dq;
	for(int i = 0; i < n; i++) {
		int op;cin>>op;
		if(op == 0) {
			string s;cin>>s;
			dq.push_back(s);
			if(dq.size() > k) {
				cout<<dq.front()<<'\n';
				dq.pop_front();
			} else {
				cout<<"No\n";
			}
		} else {
			if(!dq.empty()) {
				cout<<dq.back()<<'\n';
				dq.pop_back();
			} else {
				cout<<"No\n";
			}
			
		}
		
	}
	return 0;
}
