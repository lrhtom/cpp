#include<iostream>
#include<cstring>
#include<set>
#include<vector>
#include<algorithm>
using namespace std;
int a[100010];
int inserts(int num,int num1){
	a[num]=num1;
	while(num>1){
		if(a[num]>a[num/2]){
		swap(a[num],a[num/2]);	
		num/=2;	
		}
		else{
			break;
		}
	}
}
int dfs(int num){
	cout<<num<<"->"<<a[num]<<" ";		
	if(a[num*2]!=0){
	dfs(num*2);	
	} 
	if(a[num*2+1]!=0){
	dfs(num*2+1);	
	}	
	cout<<endl;	
}
int main()
{	
ios::sync_with_stdio(false);
cin.tie(0); 
cout.tie(0); 
int n,m,q;
cin>>n;
for(int i=1;i<=n;i++){
	m=rand() % 10000 + 1;
	inserts(i,m);
	cout<<m<<" ";
}
cout<<endl<<endl;
dfs(1);
	return 0;
}
