#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

int min3(int a, int b, int c) {
	return (min(a, min(b, c)));
}

int max3(int a, int b, int c) {
	return max(a, max(b, c));
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n, a,b,c;
	cin>>n>>a>>b>>c;
	int max_w = 0;
	int min_diff = INT_MAX;
	for(int i = 1; i * a <= n; i++) {
		for(int j = 1; i * a + j * b <= n; j++) {
			for(int k = 1; i * a + j * b + k * c <= n; k++) {
				if(i * a + j * b + k * c > max_w) {
					max_w = i * a + j * b + k * c;
					min_diff = max3(i*a, b*j, k*c) - min3(i*a, b*j, k*c);
				}
				else if(i * a + j * b + k * c == max_w) {
					min_diff = min(min_diff, max3(i*a, b*j, k*c) - min3(i*a, b*j, k*c));
				}
			}
		}
	} 
	if(n<a+b+c)cout<<"-1 -1\n";
	else cout<< max_w<<" " <<min_diff<<"\n";
	return 0;
}
