#include <iostream>
#include <cstdio>
#include <cstring>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
struct node{
	int to,w;
};
vector<node> a[100010];
int dis[100010],vis[100010],n,m,start;

void dj()
{
long long pos=start;dis[start]=0;
while(vis[pos]==0){
	long long mins=2147483647;
	vis[pos]=1;
	for(int i=0;i<a[pos].size();i++){
		if(vis[a[pos][i].to]==0&&dis[a[pos][i].to]>dis[pos]+a[pos][i].w){
			dis[a[pos][i].to]=dis[pos]+a[pos][i].w;
		}
	}
	for(int i=1;i<=n;i++){
		if(dis[i]<mins&&vis[i]==0){
			mins=dis[i];
			pos=i;
		}
	}
}
	
}
int main()
{
ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
cin>>n>>m>>start; 
for(int i=1;i<=n;i++){dis[i]=2147483647;} 
int num,num1,num2;
for(int i=0;i<m;i++){
	cin>>num>>num1>>num2;
	a[num].push_back({num1,num2});
}
dj();
for(int i=1;i<=n;i++){
	cout<<dis[i]<<" ";
}
    return 0;
}
