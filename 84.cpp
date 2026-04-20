#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

inline ull read() {
	int s = 0;
	char c = getchar();
	while(c < '0' || c > '9') {
		//if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <='9') {
		s = (s << 3) + (s << 1) + c -'0';
		c = getchar();
	}
	
	return s;
}

int32_t main(){
//	std::ios_base::sync_with_stdio(false);
//	std::cin.tie(NULL);
//	cout.tie(0);
//	int n;cin>>n;
//	//vector<ull> v(n);
//	ull sum = 0;
//	for(int i = 0; i < n; i++) {
//		ull temp;cin>>temp;
//		sum += temp;
//		cout<<sum<<' ';
//	}
//	ull n;scanf("%llu", &n);
//	
//	ull sum = 0;
//	for(int i = 0; i < n; i++) {
//		ull temp;scanf("%llu", &temp);
//		sum += temp;
//		printf("%llu ", sum);
//	}
	
	ull n; n = read();
	ull sum = 0;
	for(ull i = 0; i < n; i++) {		
		sum += read();
		printf("%llu ", sum);
	}
	
	return 0;
}
