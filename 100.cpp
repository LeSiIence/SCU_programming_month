#include<cstdio>
#define ll long long
const int MOD = 1e9 + 7;
int main(){
	ll n, l, r;
	scanf("%lld %lld %lld", &n, &l, &r);
	ll c[3] = {0, 0, 0};
	
	ll len = r - l + 1;
	
	c[0] = c[1] = c[2] = len / 3;
	for(ll i = 0; i < len % 3; i++) {
		c[(l + i) % 3]++;
	}
	
	ll dp[3] = {1, 0, 0};
	for (int i = 0; i < n; ++i) {
		long long next_dp[3];

		next_dp[0] = (dp[0] * c[0] + dp[1] * c[2] + dp[2] * c[1]) % MOD;
		next_dp[1] = (dp[0] * c[1] + dp[1] * c[0] + dp[2] * c[2]) % MOD;
		next_dp[2] = (dp[0] * c[2] + dp[1] * c[1] + dp[2] * c[0]) % MOD;

		dp[0] = next_dp[0];
		dp[1] = next_dp[1];
		dp[2] = next_dp[2];
	}
	
	printf("%lld\n", dp[0]);
	return 0;
}
