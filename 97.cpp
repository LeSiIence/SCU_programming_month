//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <iomanip>
//
//using namespace std;
//
//struct BigInt {
//    static const long long BASE = 1000000000LL;
//    vector<long long> d;
//
//    BigInt() : d(1, 0) {}
//    BigInt(long long v) {
//        if (v == 0) d.push_back(0);
//        while (v > 0) { d.push_back(v % BASE); v /= BASE; }
//    }
//
//    BigInt operator+(const BigInt& o) const {
//        BigInt r; r.d.clear();
//        long long carry = 0;
//        size_t n = max(d.size(), o.d.size());
//        for (size_t i = 0; i < n || carry; ++i) {
//            long long s = carry;
//            if (i < d.size())   s += d[i];
//            if (i < o.d.size()) s += o.d[i];
//            r.d.push_back(s % BASE);
//            carry = s / BASE;
//        }
//        if (r.d.empty()) r.d.push_back(0);
//        return r;
//    }
//
//    BigInt operator*(long long v) const {
//        if (v == 0) return BigInt(0);
//        BigInt r; r.d.clear();
//        long long carry = 0;
//        for (size_t i = 0; i < d.size() || carry; ++i) {
//            long long cur = carry;
//            if (i < d.size()) cur += d[i] * v;
//            r.d.push_back(cur % BASE);
//            carry = cur / BASE;
//        }
//        if (r.d.empty()) r.d.push_back(0);
//        return r;
//    }
//
//    friend ostream& operator<<(ostream& os, const BigInt& x) {
//        os << x.d.back();
//        for (int i = (int)x.d.size() - 2; i >= 0; --i)
//            os << setw(9) << setfill('0') << x.d[i];
//        return os;
//    }
//};
//
//int main() {
//    ios_base::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int m, n, k;
//    if (!(cin >> m >> n >> k)) return 0;
//
//    if (k > n) {
//        cout << "Input Error" << '\n';
//        return 0;
//    }
//    if (m <= 0) {
//        cout << 0 << '\n';
//        return 0;
//    }
//
//    vector<BigInt> dp(m + 1, BigInt(0));
//
//    for (int i = 1; i <= m; ++i) {
//        int maxL = min(i, k - 1);
//        for (int L = 1; L <= maxL; ++L) {
//            if (i == L) {
//                dp[i] = dp[i] + BigInt(n);
//            } else {
//                dp[i] = dp[i] + dp[i - L] * (n - 1);
//            }
//        }
//    }
//
//    cout << dp[m] << '\n';
//    return 0;
//}

//oj答案未开高精度。
#include <iostream>
#include <vector>

using namespace std;
// 使用 unsigned long long 进行 64 位自然溢出
typedef unsigned long long ull;

int main() {
	ios_base::sync_with_stdio(false); cin.tie(NULL);
	int m, n, k;
	while (cin >> m >> n >> k) {
		if (k > n) { cout << "Input Error\n"; continue; }
		if (k == 1) { cout << 0 << "\n"; continue; }
		
		vector<ull> dp(m + 1, 0);
		for (int i = 1; i <= m; ++i) {
			if (i < k) {
				ull val = 1;
				for (int j = 0; j < i; ++j) val *= n;
				dp[i] = val;
			} else {
				ull sum = 0;
				for (int L = 1; L <= k - 1; ++L) {
					if (i == L) {
						ull base_case = 1;
						base_case *= n;
						sum += base_case;
					} else {
						sum += dp[i - L];
					}
				}
				if (i >= k) dp[i] = sum * (n - 1);
			}
		}
		cout << dp[m] << "\n";
	}
	return 0;
}
