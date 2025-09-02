#include <iostream>
#include <cstdio>
#include <cstring>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
struct node {
	int to,w;
};
vector<node> a[100010];
int n,m,sta; 
/*=========================dj最短路优化================*/ 
int dis[100010],vis[100010];
void dj(int start){//起点 
	for(int i=1; i<=n; i++) {dis[i]=2147483647;}
	priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q;
	dis[start]=0;
	q.push(make_pair(0,start));
	while(q.size()) {
		int x=q.top().second;
		q.pop();
		if(vis[x]==0) {
			vis[x]=1;
			for(int i=0; i<a[x].size(); i++) {
				int to=a[x][i].to,mdis=dis[x]+a[x][i].w;
				if(dis[to]>mdis) {
					dis[to]=mdis;
					q.push(make_pair(mdis,to));
				}
			}
		}
	}
}
/*====================================================*/ 
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m>>sta;

	int num,num1,num2;
	for(int i=0; i<m; i++) {
		cin>>num>>num1>>num2;
		a[num].push_back({num1,num2});
	}
	dj(sta);
	for(int i=1; i<=n; i++) {
		cout<<dis[i]<<" ";
	}
	return 0;
}
