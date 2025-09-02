#include <iostream>
#include <cstdio>
#include <cstring>
#include <vector>
#include <algorithm>
using namespace std;
long long n,m,q;
const long long sz=500100;
const long long minsd=2147483647;
/*===================链式向前星=====================*/
struct node{
	long long int to,next,w;
}a[sz];
long long  head[sz];
void add_e(){
long long  num;	
for(long long  i=1;i<=m;i++){
	cin>>num>>a[i].to>>a[i].w;
	a[i].next=head[num];
	head[num]=i;
}	
}
/*====================dj最短路=====================*/
long long dis[sz],vis[sz];
void dj(long long start){
for(long long  i=1;i<=n;i++){dis[i]=minsd;}
long long  pos=start;dis[start]=0;
while(vis[pos]==0){
	long long mins=minsd;
	vis[pos]=1;
	for(long long  i=head[pos];i!=0;i=a[i].next){
		if(!vis[a[i].to]&&dis[a[i].to]>dis[pos]+a[i].w){
			dis[a[i].to]=dis[pos]+a[i].w;
		}
	}
	for(long long  i=1;i<=n;i++)
		{
			if(dis[i]<mins&&vis[i]==0)
			{
				mins=dis[i];
				pos=i;
			}
		}
}	
}

void print_dj(){
for(long long  i=1;i<=n;i++)cout<<dis[i]<<' ';
} 
/*=================================================*/

int main()
{
cin>>n>>m>>q;
add_e();
dj(q);
print_dj();
    return 0;
}
