#include<iostream> 
#include<cmath>
#include<cstring>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;
int n,m;
struct node{vector<int> to;}a[20010];int vis[20010];
/*
8 7
5 8
8 2
5 1
1 4
1 3
1 7
3 6
*/
//可以用一连续区间表示出来任意子树,这样的变换可以解决类似“修改树上某点，输出子树和或者最大值最小值”等问题
/*=========================DFS序列===========================*/
int times=0;
int in[205],out[205];//in就是dfs的顺序 
int dfs(int num){
vis[num]=1;
in[num]=(++times);
for(int i=0;i<a[num].to.size();i++){
if(vis[a[num].to[i]]==0){
	dfs(a[num].to[i]);
}	
}
out[num]=times;
cout<<num<<" "<<in[num]<<"_"<<out[num]<<endl;
} 
/*===========================================================*/
int main()
{
ios::sync_with_stdio(false);cin.tie(0); cout.tie(0);cin>>n>>m;int num,num1;
for(int i=1;i<=m;i++){
	cin>>num>>num1;
	a[num].to.push_back(num1);a[num1].to.push_back(num);
}
dfs(1);
return 0;
}
