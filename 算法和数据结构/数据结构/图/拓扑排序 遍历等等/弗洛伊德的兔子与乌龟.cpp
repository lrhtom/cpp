#include<iostream>
#include<vector>
using namespace std;
int a[100010];
int f(int num){
	return a[num];
}
int main(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		int num;
		cin>>num;cin>>a[num];
	}
	int x=1;
	int t=f(x),h=f(f(x));
	while(t!=h){
		t=f(t),h=f(f(h));
	}
	int mu=0;
	h=x;
	while(t!=h){
		t=f(t),h=f(h),mu++;
	}
	int lt=1;
	h=f(t);
	while(t!=h){
		h=f(h),lt++;
	}
	cout<<mu<<" "<<lt;
	return 0; 
}
