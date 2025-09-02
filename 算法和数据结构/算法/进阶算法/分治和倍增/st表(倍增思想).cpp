#include <iostream>
#include <cmath>
using namespace std;
int n,m;
/*=============================st表=================================*/
/*建表*/
int st[40][100010];
void max_st() {
	int loc=(int)(log(n)/log(2));
	for(int i=1; i<=loc; i++) { 
		for(int i2=1; i2<=n-(1<<i)+1; i2++) {
			st[i][i2]=max(st[i-1][i2],st[i-1][i2+(1<<(i-1))]);
			cout<<i2<<"~"<<(i2+(1<<(i-1)))<<" -> "<<st[i][i2]<<"  | ";
		}
		cout<<endl;
	}
}
void min_st() {
	int loc=(int)(log(n)/log(2));
	for(int i=1; i<=loc; i++) {
		for(int i2=1; i2<=n-(1<<i)+1; i2++) {
			st[i][i2]=min(st[i-1][i2],st[i-1][i2+(1<<(i-1))]);
			cout<<i2<<"~"<<(i2+(1<<(i-1)))<<" -> "<<st[i][i2]<<"  | ";
		}
		cout<<endl;
	}
}
/*查找*/
inline int finds_max(int l,int r) {
	int loc=log2(r-l+1);
	return max(st[loc][l],st[loc][r-(1<<loc)+1]);
}
inline int finds_min(int l,int r) {
	int loc=log2(r-l+1);
	return min(st[loc][l],st[loc][r-(1<<loc)+1]);
}
/*==================================================================*/
int main() {
	cin>>n;
	for(int i=1; i<=n; i++) {
		cin>>st[0][i];
	}
	min_st();
	int num1,num2;
	cin>>num1>>num2;
	cout<<finds_min(num1,num2);
	return 0;
}
/*
15
1 4 5 6 7 2 3 4 5 6 7 8 9 10 1
*/
