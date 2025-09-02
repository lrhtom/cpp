#include<iostream>
using namespace std;
const int szed=100010;
int add[szed],mun[szed],sub[szed],divs[szed],yh[szed];
/*
5
1 2 3 4 5
2 4
*/
int main(){
	long long int n;mun[0]=1,divs[0]=1;
	cin>>n;
	int num;
	for(int i=1;i<=n;i++){
		cin>>num;
		add[i]=num+add[i-1];//�� 
		mun[i]=num*mun[i-1];//��
		yh[i]=(num^yh[i-1]);//���� 	
	}
	int x,x1;
	cin>>x>>x1;
	cout<<add[x1]-add[x-1]<<endl;//�� 
	cout<<mun[x1]/mun[x-1]<<endl;//�� 
	cout<<(yh[x1]^yh[x-1])<<endl;//����  
	return 0;
}
