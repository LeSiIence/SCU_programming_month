#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;


//int32_t main(){
//	std::ios_base::sync_with_stdio(false);
//	std::cin.tie(NULL);
//	int l,n,k;cin>>l>>n>>k;
//	vector<int> cam(n);
//	for(int i = 0; i < n; i++) {
//		cin>>cam[i];
//	}
//	priority_queue<int, vector<int>> pq;
//	for(int i = 0; i < n - 1; i++) {
//		pq.push(cam[i + 1] - cam[i]); 
//	}
//	
//	for(int i = 0; i < k; i++) {
//		int max_val = pq.top();
//		pq.pop();
//		if(max_val % 2 == 1) {
//			pq.push(max_val / 2);
//			pq.push(max_val / 2 + 1);
//		}
//		else {
//			pq.push(max_val / 2);
//			pq.push(max_val / 2);
//		}
//	}
//	
//	cout<<pq.top()<<'\n';
//	return 0;
//}

int check(int mid, vector<int>& cam) {
	int n = cam.size();
	int cnt = 0;
	for(int i = 0; i < n - 1; i++) {
		int len = cam[i + 1] - cam[i];
		cnt += (len - 1) / mid;
	}
	
	return cnt;
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int len,n,k;cin>>len>>n>>k;
	vector<int> cam(n);
	for(int i = 0; i < n; i++) {
		cin>>cam[i];
	}
	
	
	int l = 1, r = len;int ans = len;
	while(l <= r) {
		
		int mid = l + (r - l) / 2;
		int curr_val = check(mid,cam);
	
		if(curr_val <= k) {
			ans = mid;r = mid - 1;
		} else {
			l = mid + 1;
		}
		
	}
	
	cout<<ans<<'\n';
	
	
}
