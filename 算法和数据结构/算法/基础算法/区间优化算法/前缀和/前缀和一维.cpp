#include<iostream>
using namespace std;
int a[100],sum[100];
int main(){
	long long int n;
	cin>>n;
	int num;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i]; 
	}
	int x,x1;
	cin>>x>>x1;
	cout<<sum[x1]-sum[x-1];
	return 0;
}
