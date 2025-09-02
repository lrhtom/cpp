#include <bits/stdc++.h>
#define int long long
#define rep(i, j, n) for (int i = j; i <= n; i++)
#define pii pair<int, int>
using namespace std;
int n, m;
struct stg {
  int l = 0, r = 0, sum = 0, tags = 0;
} tr[4000010];
int a[1000010];
inline int ls(int p) { return p << 1; }      //左儿子
inline int rs(int p) { return p << 1 | 1; }  //右儿子
void bt(int loc,int l,int r){//建树
	tr[loc].l=l,tr[loc].r=r;//标记每一个线段的区间
	if(l==r){//如果递归到了l==r那么可以确定
		tr[loc].sum=a[l];
		return;
	}
	bt(ls(loc),l,l+(r-l)/2);
	bt(rs(loc),l+(r-l)/2+1,r);
	tr[loc].sum=tr[ls(loc)].sum+tr[rs(loc)].sum;//递归累加值
}
void dw(int loc){//下推值
	tr[ls(loc)].tags+=tr[loc].tags;
	tr[ls(loc)].sum+=(tr[ls(loc)].r-tr[ls(loc)].l+1)*tr[loc].tags;
	tr[rs(loc)].tags+=tr[loc].tags;
	tr[rs(loc)].sum+=(tr[rs(loc)].r-tr[rs(loc)].l+1)*tr[loc].tags;
	tr[loc].tags=0;
}
void updata(int loc,int l,int r,int v){//更新值
	if(tr[loc].l>r || tr[loc].r<l){
		return;
	}
	if(tr[loc].l>=l && tr[loc].r<=r){
		tr[loc].tags+=v;//标记加值
		tr[loc].sum+=(tr[loc].r-tr[loc].l+1)*v;//区间加一个块更新
		return;
	}
	if(tr[loc].tags>0){
		dw(loc);//下推值，add不会累计超过一次
	}
	updata(ls(loc),l,r,v);
	updata(rs(loc),l,r,v);
	tr[loc].sum=tr[ls(loc)].sum+tr[rs(loc)].sum;
}
int query(int loc,int l,int r){//查询
	if(tr[loc].l>r || tr[loc].r<l) return 0;//相离
	if(tr[loc].l>=l && tr[loc].r<=r) return tr[loc].sum;//完全包含
	if(tr[loc].tags>0) dw(loc);//标记没有清完
	return query(ls(loc),l,r)+query(rs(loc),l,r);//部分包含
}
void solve() {
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i];
	}
	int op,l,r,v;
	bt(1,1,n); 
	while(m--){
		cin>>op>>l>>r;
		if(op==1){
			cin>>v;
			updata(1,l,r,v);
		}
		else{
			cout<<query(1,l,r)<<endl;
		}
	}
}
int32_t main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);

  solve();

  return 0;
}