#include <iostream>
#include <map>
#include <cstdio>
#include <ctime>
#include <cstdlib>
#define pii pair<char, int>
#define int long long
#define rep(i, j, n) for (int i = j; i <= n; i++)
#define LOCAL
using namespace std;
inline int rd(int n1,int n2) {
	return (rand()%(n2-n1+1)+n1);
}
void solve() {
	int n=100000,m=100000;
	cout<<n<<" "<<m<<endl;
	rep(i,1,n){
		cout<<char('a'+rd(0,25));
	}
	cout<<endl;
	rep(i,1,m){
		int l=1,r=n;
		cout<<char('a'+rd(0,25))<<" "<<min(l,r)<<" "<<max(l,r)<<endl; 
	}
}
signed main() {
	srand(time(NULL));
	freopen("input.txt", "w", stdout);
	solve();
	return 0;
}
