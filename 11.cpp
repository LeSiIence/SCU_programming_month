#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

long long rev(long long n) {
	long long sign = (n < 0) ? -1 : 1;
	string s = to_string(abs(n));
	reverse(s.begin(), s.end());
	return sign * stoll(s);
}

int32_t main(){
	char cmd;
	long long ans = 0;
	int normal_cnt = 0;

	while (cin >> cmd && cmd != '#') {
		long long num;
		cin >> num;
		
		int status = 1;

		switch (cmd) {
		case '+':
			ans += num;
			break;
		case '-':
			ans -= num;
			break;
		case '*':
			ans *= num;
			break;
		case '/':
			if (num == 0) {
				status = 3;
			} else {
				ans /= num;
			}
			break;
		default:
			status = 2;
			break;
		}

		if (status == 2) {
			cout << "invalid input\n";
		} else if (status == 3) {
			cout << "divided by zero\n";
		} else {

			normal_cnt++;

			if (normal_cnt == 3) {
				ans = rev(ans);
				normal_cnt = 0;
			}
			cout << ans << "\n";
		}
	}
	
	return 0;
}

