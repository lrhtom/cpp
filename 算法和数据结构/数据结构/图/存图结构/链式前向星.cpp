#include<iostream>
#define ltpyh ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define ll long long
using namespace std;
typedef pair<int,int> pii;
const int SZ=100010;
/*=====图======*/
int w[SZ];//图节点下一个位置的长度
int next[SZ];//相同节点的子集链表的在head的下一个位置
int to[SZ]; //图节点下一个位置
int heads[SZ]; //相同节点的子集链表的起始位置指向
/*===========*/
int vis[SZ];//是否有访问过
/*
6 10
1 10 6
1 9 4
1 5 3
1 8 5
1 7 2
2 9 6
4 45 6
5 5 6
3 7 4
5 56 2
*/
void dfs(int n) {//深搜
	vis[n]=1;
	for(int i2=heads[n]; i2!=0; i2=next[i2]) {
		if(vis[to[i2]]==0) {
			cout<<to[i2]<<" ";
			dfs(to[i2]);
		}
	}
}
int main() {
	ltpyh;
	int n,m,num;
	cin>>n>>m;
	for(int i=1; i<=m; i++) {
		cin>>num>>w[i]>>to[i];
		next[i]=heads[num];
		heads[num]=i;
	}
	for(int i=1; i<=n; i++) {//层级历遍
		cout<<i<<endl;
		for(int i2=heads[i]; i2!=0; i2=next[i2]) {
			cout<<" "<<to[i2];
		}
		cout<<endl;
	}
	int iii;
	cin>>iii;
	dfs(iii);
	return 0;
}
