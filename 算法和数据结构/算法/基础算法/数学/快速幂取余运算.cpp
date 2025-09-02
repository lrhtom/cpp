#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
long long int mpow(long long int n,long long int m,long long int q){
	long long int aws=1;
	while(m>0){
		if(m%2!=0){aws=aws*n%q;}//如果m为单数，乘到aws里面去，然后取模
		n=n*n%q;//每次运算都取模
		m=m>>1; //用位运算除2，可能会快一点
	}
	aws%=q;//m = 0时取模
	return aws;
}
int main(){
	long long int n,m,q;
	cin>>n>>m>>q;
	printf("%d^%d mod %d=%d",n,m,q,mpow(n,m,q));
} 
