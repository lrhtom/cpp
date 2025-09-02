#include<iostream>
#include<cstdio>
#include<queue>
using namespace std;
/*
原理:每一次遍历所有点的边遍历n（点数）次
如果那个点的最短路是无限那么暂时不管,
如果那个点的最短路不是无限且可以更新那么更新更短，
如果上一遍遍历和这一次一样那么结束 
*/ 
const int N=2147483647;
int heads[500010],nexts[500010],w[500010],to[500010],dis[500010];
int n,m;
void sf(int sts) {
	for(int i=1; i<=n; i++) dis[i]=N;//初始化路径长度为无限 
	dis[sts]=0;//初始化起点是0 
	for(int i3=1; i3<=n; i3++) {
		int j=0;//判断是否这一次和上一次是否一样 
		for(int i=1; i<=n; i++) {
			if(dis[i]!=N) {//判断那个点的最短路是不是无限
				for(int i2=heads[i]; i2; i2=nexts[i2]) {
					int num=(dis[to[i2]] > dis[i]+w[i2]  ? dis[i]+w[i2] : dis[to[i2]]);//更新长度 
					if(num!=dis[to[i2]]){//判断和上一次是不是一样 
						dis[to[i2]]=num;
						j++;
					}
				}
			}
		}
		if(j==0){
			return ;
		}
	}
}
int main() {
	int sts;
	cin>>n>>m>>sts;
	for(int i=1; i<=m; i++) {
		int num;
		cin>>num>>to[i]>>w[i];
		nexts[i]=heads[num];
		heads[num]=i;
	}
	sf(sts);
	for(int i=1; i<=n; i++) {
		cout<<dis[i]<<" ";
	}
	return 0;
}
/*
4 6 1
1 2 2
2 3 2
2 4 1
1 3 5
3 4 3
1 4 4
*/
