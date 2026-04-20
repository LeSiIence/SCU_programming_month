#include <iostream>
#include <string>

using namespace std;


__int128 read() {
	__int128 x = 0;
	int f = 1;
	char ch = getchar();

	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}

	while (ch >= '0' && ch <= '9') {
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}


__int128 f(__int128 x) {
	return 6 * x * x * x + 2 * x * x - x;
}

int main() {

	__int128 n = read();

	__int128 l = 1, r = 1e9;
	__int128 ans = -1;
	
	while(l <= r) {
		__int128 mid = l + (r - l) / 2;
		__int128 val = f(mid);
		
		if(val == n) {
			ans = mid;
			break;
		}
		
		if(val > n) {
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	
	cout << (long long)ans << '\n';
	return 0;
}
