#include<iostream>
#include<cmath>
#include<cstring>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;
int n,m;
typedef pair<int,pair<int,int>> p;
const int sz=5010;
struct node {
	vector<int> to;
	vector<int> w;
} a[sz];
int vis[sz][3];
/*=========================dj===========================*/
int dis[sz][3];
void dj() {
	priority_queue<p, vector<p>, greater<p>> q;
	memset(dis,0x3f,sizeof dis);
	dis[1][0]=0;//Æðµã
	q.push({0,{1,0}});
	while(q.size()) {
		int t=q.top().second.first, id=q.top().second.second;
		q.pop();
		if(vis[t][id]==0) {
			vis[t][id]=1;
			for(int i=0; i<a[t].to.size(); i++) {
				int nx=a[t].to[i];
				if(dis[nx][0]>dis[t][id]+a[t].w[i]) {
					dis[nx][1]=dis[nx][0];
					dis[nx][0]=dis[t][id]+a[t].w[i];
					q.push({dis[nx][1],{nx,1}});
					q.push({dis[nx][0],{nx,0}});
				}
				if(dis[nx][0]!=dis[t][id]+a[t].w[i] && dis[nx][1]>dis[t][id]+a[t].w[i]) {
					dis[nx][1]=dis[t][id]+a[t].w[i];
					q.push({dis[nx][1],{nx,1}});
				}
			}
		}
	}
}
/*===========================================================*/
int main() {
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	int num1,num2,num3;
	for(int i=0; i<m; i++) {
		cin>>num1>>num2>>num3;
		a[num1].to.push_back(num2);a[num1].w.push_back(num3);
		a[num2].to.push_back(num1);a[num2].w.push_back(num3);
	}
	dj();
	cout<<dis[n][1];
	return 0;
}
