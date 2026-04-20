#include<bits/stdc++.h>
#define int long long
#define db double
const int debug = 0;
using u128 = unsigned __int128;
using namespace std;

int merge(vector<int>& arr, int l, int r, vector<int>& temp) {
	if (l >= r) return 0;

	int mid = l + (r - l) / 2;
	int inv_count = 0;

	inv_count += merge(arr, l, mid, temp);
	inv_count += merge(arr, mid + 1, r, temp);

	int i = l;
	int j = mid + 1;
	int k = l;

	while (i <= mid && j <= r) {
		if (arr[i] <= arr[j]) {
			temp[k++] = arr[i++];
		} else {
			temp[k++] = arr[j++];
			inv_count += (mid - i + 1);
		}
	}

	while (i <= mid) {
		temp[k++] = arr[i++];
	}
	while (j <= r) {
		temp[k++] = arr[j++];
	}
	
	for(i = l; i <= r; i++) {
		arr[i] = temp[i];
	}
	
	return inv_count;
}

int32_t main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;
	cin >> n;
	vector<int> arr(n);
	for(int i = 0; i < n; i++) {
		cin>>arr[i];
	}
	
	vector<int>temp(n);
	
	int result = merge(arr, 0, n - 1, temp);
	cout<<result;
	return 0;
}
