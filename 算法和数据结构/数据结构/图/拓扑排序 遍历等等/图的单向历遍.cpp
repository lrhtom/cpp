#include<iostream>
#include<algorithm>
#include<cstring>
#include<cmath>
using namespace std;
long long int m,mod,n,q;
int a[1001][1001];//图 
int a1[1001];//编号 
int dfs(int l,int no){
	cout<<"距离原点距离"<<l<<" "<<"编号"<<no<<endl;
	if(no==n){
		return 0;
	}
	for(int i2=no+1;i2<=a1[no]+70;i2++){
		if(a[no][i2]!=0){
			dfs(a[no][i2]+l,i2);
		}
	}		
}
int main(){
memset(a,0,sizeof(a));
memset(a1,0,sizeof(a1));
cout<<"输入的第一行有两个整数，分别代表图的点数 n 和边数 m。第 2 到第 (m + 1) 行，每行 3 个整数 u, v, w，代表存在一条从 u 到 v 边权为 w 的边" ;
cin>>n>>m;
int num,num1;
for(int i=1;i<=m;i++){
		cin>>num>>num1>>q;
		a[num][num1]=q;	
		if(num1>=a1[i]){
			a1[i]=num1;
		}
	}
	for(int i2=2;i2<=a1[1];i2++){
		if(a[1][i2]!=0){dfs(a[1][i2],i2);}
	}
	 return 0;
	 
}
