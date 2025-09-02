#include <iostream>
#include <cstring>
using namespace std;
int a[1001][1001];
int a1[1001];
/*例子：
n=4 ,m=4时
4个节点4个边
a1储存节点data可以是结构体数据 
a储存节点之间的关系（边） 
1是有关系 
   a1 a2 a3 a4
a1 0  1  1  1  a1和a2 a3 a4连 
a2 1  0  1  0  a2和a1 a3连  
a3 1  1  0  1  a3和a1 a2 a4连  
a4 1  0  1  0  a4和a1 a3连 
*/
int main() {
memset(a,0,sizeof(a));memset(a1,0,sizeof(a1));
int n,m,q;
cout<<"几个数据，几个操作"; 
cin>>n>>m;
for(int i=1;i<=n;i++){
cout<<"第"<<i<<"个数据："<<endl;
cin>>a1[i];//输入节点值 
}
int num1,num2; 
for(int i2=1;i2<=m;i2++){//输入边关系
cout<<"输入边关系"<<endl;
cin>>num1>>num2;
if(num1==num2){
a[num1][num2]=0;
}//自己和自己没有边 
else if(num1>n||num2>n){
	cout<<"非法输入"<<endl; 
}
else{		
if(a[num1][num2]!=1){
	a[num1][num2]=1;//输入边关系1就是有 
	a[num2][num1]=a[num1][num2];//吧对方的关系设为和自己的关系一样 	
}	
} 	
}

for(int i=1;i<=n;i++){for(int i2=1;i2<=n;i2++){cout<<a[i][i2];}cout<<endl;}//输出矩阵 

cout<<"各节点关系图"<<endl; 
for(int i=1;i<=n;i++){
	cout<<a1[i];
	for(int i2=1;i2<=n;i2++){
		if(a[i][i2]==1){
		cout<<endl; 
		cout<<" ->"<<a1[i2];	
		} 
	}
	cout<<endl;
}
  return 0;
}
