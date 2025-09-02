#include <iostream>
#include <algorithm>
using namespace std;
int n,m,a[1010][1010];
void floyed() {
	for(int i=1;i<=n;i++){
		a[i][i]=0;
	}
	for(int k=1; k<=n; k++)
		for(int i=1; i<=n; i++)
			for(int j=1; j<=n; j++)
				if(a[i][k]!=-1&&a[k][j]!=-1)
					if(a[i][j]==-1||a[i][j]>a[k][j]+a[i][k])
						a[i][j]=a[i][k]+a[k][j];
}
int main() {
	cin>>n>>m;
	int num1,num2,num3;
	memset(a,-1,sizeof(a));
	for(int i=0; i<m; i++) {
		cin>>num1>>num2>>num3;
		a[num1][num2]=num3,a[num2][num1]=num3;
	}
	floyed();
	for(int i=1; i<=n; i++) {
		for(int i2=1; i2<=n; i2++) {
			cout<<a[i][i2]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
