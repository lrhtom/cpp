#include<iostream>
#include<cmath>
#define int long long
using namespace std;
const int szed=100010;
int sq;//块数量 
int n,m;
int a[szed];//数组 
int starts[szed];//每一个块开始元素 
int ed[szed];//每一个块结束元素 
int belongs[szed];//每一个元素属于的块 
int sz[szed];//一个块的大小 
int kadd[szed];//一个块的维护 
int ksum[szed];//一个块数的总和 
/*
区间修改： 
当x与y在同一块内时，直接暴力修改原数组和sum数组
否则，先暴力修改左右两边的零散区间
然后对中间的整块打上标记
*/ 
void adds(int l,int r,int v) {
	for(int i=l; i<=ed[belongs[l]]; i++) {
		a[i] += v;
		ksum[belongs[i]] += v;
	}
	if(belongs[l]!=belongs[r]) {
		for(int i=belongs[l]+1; i<belongs[r]; i++) {
			kadd[i]+=v;
		}
		for(int i=starts[belongs[r]]; i<=r; i++) {
			a[i] += v;
			ksum[belongs[i]] += v;
		}
	}
}
/*
区间询问：
左右两边在同一块，直接暴力计算区间和
暴力计算零碎块
再处理整块
*/ 
int ask(int l,int r) {
	int aws=0;
	for(int i=l; i<=ed[belongs[l]]; i++) {
		aws+=a[i]+kadd[belongs[i]];
	}
	if(belongs[l]!=belongs[r]) {
		for(int i=starts[belongs[r]]; i<=r; i++) {
			aws+=a[i]+kadd[belongs[i]];
		}
		for(int i=belongs[l]+1; i<belongs[r]; i++) {
			aws+=ksum[i]+kadd[i]*sz[i];
		}
	}
	return aws;
}
//预处理
void fc() {
	sq = sqrt(n);
	int ks=n / sq;
	for (int i = 1; i <= sq; ++i) {
		starts[i] = ks * (i - 1) + 1; // starts[i]表示i号块的第一个元素的下标
		ed[i] = ks * i; // ed[i]表示i号块的最后一个元素的下标
		ed[sq] = n;//数组的长度并不一定是一个完全平方数，所以这样下来很可能会漏掉一小块，我们把它们纳入最后一块中
		sz[i] = ed[i] - starts[i] + 1;//每个块的大小
		//cout<<starts[i]<<"~"<<ed[i]<<"->"<<sz[i]<<endl;
		for(int i2=starts[i]; i2<=ed[i]; i2++) {
			cin>>a[i2];
			belongs[i2] = i;//每个元素是那个块
			//cout<<belongs[i2]<<" ";
			ksum[i]+=a[i2];//维护块和
		}
		//cout<<"=>"<<ksum[i]<<" "<<endl;
	}
	//cout<<starts[sq]<<"~"<<ed[sq]<<endl;
}
signed main() {
	cin>>n>>m;
	fc();
	while(m--) {
		int op,l,r,v;
		cin>>op>>l>>r;
		if(op==1) {
			cin>>v;
			adds(l,r,v);
		} else {
			cout<<ask(l,r)<<endl;
		}
	}
	return 0;
}
