#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

static const int period = 365 * 400 + 97;

bool isLeap(int x) {
	return ((x % 4 == 0 && x % 100 != 0) || x % 400 == 0);
}

int daysInYear(int x) {
	return isLeap(x) ? 366 : 365;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int x; cin>>x;
	int y = 1970, m = 1, d = 1;
	y += 400 * (x / period);
	x = x % period;
	while(x >= daysInYear(y)) {
		x-=daysInYear(y);
		y++;
	}
	
	int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	if(isLeap(y)) daysInMonth[2] = 29;
	while(x >= daysInMonth[m]) {
		x-=daysInMonth[m];
		m++;
	}
	
	d+=x;
	
	cout<< setw(4)<<setfill('0')<< y <<"-"<< setw(2) << m << "-" << setw(2) << d <<endl;
	
	return 0;
}
