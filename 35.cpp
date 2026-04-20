#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;

vector<int> myFind(string text, string pat) {
	int n = text.length(), m = pat.length();
	vector<int> ans;
	for(int i = 0; i < n - m + 1; i++) {
		int cnt = 0;
		for(int j = 0; j<m;j++) {
			if(text[cnt+i] == pat[cnt])cnt++;
			else break;
		}
		if(cnt==m){
			ans.push_back(i);
			i += m-1;
		}		
	}
	return ans;
}

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	string c, x, y;cin>>c>>x>>y;
	vector<int> idx = myFind(c,x);
	int n = c.length(), m = x.length();
	
	
	string ans;
	int last_idx = 0;
	
	for(int pos: idx) {
		ans+=c.substr(last_idx, pos-last_idx);
		ans+=y;
		last_idx = pos+m;
	}
	
	ans+=c.substr(last_idx);
	cout<<ans<<'\n';
	
	
	return 0;
}
