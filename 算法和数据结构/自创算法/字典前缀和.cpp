#include <bits/stdc++.h>
#define int long long
#define rep(i, j, n) for (int i = j; i <= n; i++)
#define pii pair<int, int>
using namespace std;
template <class T>
using pqg = priority_queue<T, vector<T>, greater<T>>;
template <class T>
using pql = priority_queue<T, vector<T>, less<T>>;
bool Mbe;
int a[30][200010],n,m;
inline int g_sum(char c,int l,int r) {
	return a[(c-'a')][r]-a[(c-'a')][l-1];
}
bool Med;
void solve() {
	cin>>n>>m;
	char c;
	rep(i,1,n) {
		cin>>c;
		a[(c-'a')][i]++;
		rep(i2,0,26) {
			a[i2][i]+=a[i2][i-1];
		}
	}
	int l,r;
	while(m--) {
		cin>>c>>l>>r;
		cout<<g_sum(c,l,r)<<endl;
	}
}
int32_t main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int t;
	clock_t t1= clock();
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
		solve() ;
	cerr<<"Time elapsed: "<<(double)(clock()-t1)/1000<<" s\n"<<0-((&Mbe - &Med) / 1048576.0)<<"MB";
	return 0;
}
/*
10 10
lntjcucela
x 4 9
f 2 9
k 2 3
f 10 10
y 9 9
b 2 9
t 4 4
j 2 10
w 1 7
q 3 6


*/
