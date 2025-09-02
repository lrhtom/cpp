#include<iostream>
#include<vector>
#include<cstdio>
#include<cstring>
using namespace std;
struct a{
	vector<int> v;//指向 
	int num;
};
int longs=0;//步数 
a datas[100001];//结构体存图 
int j[100001];//防回路 
int n,m;
int bm=0;//判断是不是已经找到目标 
int dfs(int num,int l){
	if(bm==0){
		if(num==m){bm++;longs=l;}//找到目标之后标记 
		cout<<num;
		if(num!=m){//判断是不是已经找到目标 
		cout<<"->";
		j[num]=1;//标记走过的路 
			for(int i=0;i<datas[num].v.size();i++){
				if(j[datas[num].v[i]]==0){dfs(datas[num].v[i],l+1);	}//没走过就走 
			}		
		}	
	}
}
int main(){
	cout<<"几个节点 几个操作"<<endl;; 
	cin>>n>>m;
	int num1,num2;
	for(int i=1;i<=m;i++){
		cout<<"对哪个节点操作"<<endl;; 
		cin>>num1;
		cout<<"输入其指向点"<<endl; 
		cin>>num2;
		datas[num1].v.push_back(num2);
	}
	int t;
	cout<<"几次操作"<<endl; 
	cin>>t;
	for(int i=0;i<t;i++){
	cout<<"起点和终点"<<endl;; 
	cin>>n>>m;
	bm=0;longs=1;
	dfs(n,1);
	if(bm==0){cout<<" 找不到";}else{cout<<"找到步数:"<<longs;}	
	cout<<endl;	
	memset(j,0,sizeof(j));
	}
	return 0;
}
