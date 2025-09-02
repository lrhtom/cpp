#include<iostream>
#include<cmath>
using namespace std;
int n,a[100010],m;
int kmax[100010];
int sz,ks;
int ask(int l,int r) {
	int ql=(l-1)/sz+((l-1)%sz!=0),qr=r/sz;//划分哪些直接加整个那些零撒
	int maxs=0;
	for(int i=ql+1; i<=qr; i++) {//块 
		maxs=max(maxs,kmax[i]);
	}
	for(int i=l; i<=ql*sz; i++) {//零散右 
		maxs=max(maxs,a[i]);
	}
	for(int i=sz*qr+1; i<=r; i++) {//零散左 
		maxs=max(maxs,a[i]);
	}
	return maxs;
}
int main() {
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	sz=sqrt(n),ks=n/sz+(n%sz!=0);
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		kmax[i/sz+(i%sz!=0)]=max(kmax[i/sz+(i%sz!=0)],a[i]);
	}
	while(m--) {
		int l,r;
		cin>>l>>r;
		cout<<ask(l,r)<<endl;
	}
	return 0;
}
