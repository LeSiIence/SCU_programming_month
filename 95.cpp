#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n, m;cin>>n>>m;
	vector<int> v(n);
	for(int i = 0; i < n; i++) {
		cin>>v[i];
	}

	while(m--) {
		vector<int> S(n + 1, 0);
		int k;cin>>k;
		for(int i = 0; i < n; i++) {
			S[i + 1] = S[i] + v[i] - k;
		}
		
		stack<int> st;
		st.push(0);
		for(int i = 0; i <= n; i++) {
			if(S[i] < S[st.top()]) {
				st.push(i);
			}
		}
		
		int max_len = 0;
		
		for(int R = n; R >= 1; R--) {
			while(!st.empty() && S[R] >= S[st.top()]) {
				max_len = max(max_len, R - st.top());
				st.pop();
			}
		}
		
		cout<<max_len<<" ";
		
	}
	
	cout<<'\n';
	
	
	return 0;
}
