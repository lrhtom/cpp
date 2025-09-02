#include<iostream>
using namespace std;
struct node {
	int l,r,fa;//faÊÇ¸¸½Úµã
} a[1010];
int n,m;
int b[1010],c[1010];
/*
4 1
0 2
3 4
0 0
0 0
3 4
*/
int lca(int num1,int num2) {
	int l1=0;
	while(num1!=1) b[++l1] = num1,num1=a[num1].fa;
	b[++l1]=1;
	int l2=0;
	while(num2!=1)c[++l2] = num2,num2=a[num2].fa;
	c[++l2]=1;
	int aws=0;
	for(int i = l1,i2 = l2; i && i2/*i>0&&i2>0*/; i--,i2--) {
		if(b[i]==c[i2])aws=b[i];
		else break;
	}
	return aws;
}
int main() {
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>a[i].l>>a[i].r;
		if(a[i].l)a[a[i].l].fa=i;
		if(a[i].r)a[a[i].r].fa=i;
	}
	while(m--){
		int num1,num2;
		cin>>num1>>num2;
		cout<<lca(num1,num2)<<endl;
	}
	return 0;
}
