#include<bits/stdc++.h>
#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;




int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int l, r;
	cin >> l >> r;
	int cnt = 0;
	int p_arr[10];
	p_arr[0] = 1;
	for (int i = 1; i < 10; i++) {
		p_arr[i] = p_arr[i - 1] * 10;
	}
	for (int i = l; i <= r; i++) {
		int temp = i;
		int len = 1;
		while (temp >= 10) {
			len++;
			temp /= 10;
		}

		int p = p_arr[len - 1];
		int curr = i;
		int valid_b[10];
		int b_cnt = 0;

		for (int step = 0; step < len - 1; step++) {
			int last = curr % 10;
			curr = curr / 10 + last * p;
			if (curr > i && curr <= r && curr >= p) {
				bool dup = false;
				for (int j = 0; j < b_cnt; j++) {
					if (valid_b[j] == curr) {
						dup = true;
						break;
					}
				}
				
				if (!dup) {
					valid_b[b_cnt++] = curr;
					cnt++;
				}
			}
		}

		
	}
	cout << cnt << '\n';
	return 0;
}
