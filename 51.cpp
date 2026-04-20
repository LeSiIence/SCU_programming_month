#include<bits/stdc++.h>
#define int long long
#define db double
const int debug=0;
using u128 = unsigned __int128;
using namespace std;
struct Stu{
	string name;
	int net;
	int prog;
	int dtstr;
	Stu()=default;
	Stu(string name,int net,int prog,int dtstr) : name(name),net(net),prog(prog),dtstr(dtstr){}
};

int32_t main(){
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int n;cin>>n;
	vector<Stu> v(n);
	for(int i = 0; i < n; i++) {
		string name;
		int net;
		int prog;
		int dtstr;
		cin>>name>>net>>prog>>dtstr;
		v[i] = Stu(name,net,prog,dtstr);
	}
	
	sort(v.begin(), v.end(), [](auto& a, auto& b){
		int a_sum= a.net+a.prog+a.dtstr, b_sum = b.net+b.prog+b.dtstr;
		if(a_sum != b_sum)return a_sum > b_sum;
		if(a.net != b.net)return a.net > b.net;
		if(a.prog != b.prog)return a.prog > b.prog;
		if(a.dtstr != b.dtstr)return a.dtstr > b.dtstr;
		return a.name > b.name;
	});
	
	
	cout<<"------------------------------------------------\n";
	cout<<"|      name| Network| Program|    Date|     Sum|\n";
	cout<<"------------------------------------------------\n";
	for(int i = 0; i < n; i++) {
		cout<<"|"<<setw(10)<<right<<v[i].name<<'|'<<setw(8)<<v[i].net<<'|'<<setw(8)<<v[i].prog<<'|'<<setw(8)<<v[i].dtstr<<'|'<<setw(8)<<v[i].dtstr+v[i].net+v[i].prog<<"|\n";
	}
	cout<<"------------------------------------------------\n";
	return 0;
}
