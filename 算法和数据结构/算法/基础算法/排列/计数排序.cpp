#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int a[100010000];
int maxs=0;
int main(){
int n;
cin>>n;
int num;
for(int i=0;i<n;i++){
	cin>>num;
	maxs=max(maxs,num);
	a[num]++;
}
for(int i=0;i<=maxs;i++){
	if(a[i]>0){
		while(a[i]>0){
			cout<<i<<" ";
			a[i]--;
		}
	}
} 
return 0;
}
