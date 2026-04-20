#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

void handle(int n){
	vector<int> v1(n), v2(n);
	for(int i = 0; i < n; i++) {
		cin>>v1[i];
	}
	for(int i = 0; i < n; i++) {
		cin>>v2[i];
	}
	
	stack<int> s;
	unordered_set<int> us;
	
	int idx = 0;
	for(int i : v2) {
		if(us.find(i)==us.end()) {
			while(v1[idx]!=i) {
				s.push(v1[idx]);
				us.insert(v1[idx]);
				idx++;
			}			
		} else {			
			if(s.top() == i) {
				s.pop();
				us.erase(i);
			} else {
				cout<<"N0\n";
				return;
			}			
		}
		idx++;	
	}
	cout<<"YES\n";
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int q;cin>>q;
	for(int i = 0; i < q; i++) {
		int n;cin>>n;
		handle(n);
	}
	return 0;
}
