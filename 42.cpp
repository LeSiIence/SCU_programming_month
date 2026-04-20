#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int q;cin>>q;
	deque<int> di;
	for(int i = 0; i < q; i++) {
		int a;cin>>a;int x;
		switch (a) {
		case 1:
			cin>>x;di.push_back(x);
			break;
		case 2:
			cin>>x;di.push_front(x); 
			break;
		case 3:
			di.pop_front();
			break;
		case 4:
			
			di.pop_back();
			break;
		case 5:
			cout<<di.front()<<'\n';
			break;
		default:

			break;
		}
	}
	return 0;
}
