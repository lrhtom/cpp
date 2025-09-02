#include<iostream>
#include<ctime>
#include<windows.h>
using namespace std;
int xtd(int a[],int n);
int dtx(int a[],int n);
int xtd(int a[],int n){
	cout<<endl<<"结果"<<endl;
	int min=a[0];
	for(int i=0;i<n;i++){//找最小值 
		if(min>a[i]){
			min=a[i];
		}
	}
	int i2=0; 
	for(int i=0;i<n;i++){//找第2第3...n小值之后插入到第2 3...n项 
		int smin=100000000;
		for(i2=i;i2<n;i2++){
			int temp=0;
		if(a[i2]-min<smin){
			smin=a[i2]-min;
			temp=a[i2];
			a[i2]=a[i];
			a[i]=temp;
		}
	}
	min=a[i2];
	cout<<a[i]<<endl;	
	}
}
int dtx(int a[],int n){
	cout<<endl<<"结果"<<endl;
	int min=a[n-1];
	for(int i=n-1;i>=0;i--){
		if(min>a[i]){
			min=a[i];
		}
	}
	int i2=0; 
	for(int i=n-1;i>=0;i--){
		int smin=100000000;
		for(i2=i;i2>=0;i2--){
			int temp=0;
		if(a[i2]-min<smin){
			smin=a[i2]-min;
			temp=a[i2];
			a[i2]=a[i];
			a[i]=temp;
		}
	}
	min=a[i2];		
	}
	for(int i=0;i<n;i++){
	cout<<a[i]<<endl;	
	}	
}
int main(){
	srand((int)time(NULL));
	int n=0,op=1;
	cout<<"输入模式1.小->大/2.大->小：";
	cin>>op;
	cout<<endl<<"输入次数";
	cin>>n;
	int a[n];
	cout<<"初始数值"<<endl;
	for(int i=0;i<n;i++){
		a[i]=rand()% 100 + 1;
		cout<<a[i]<<endl;
	}
	if(op==1){
		xtd(a,n);
	}
	else if(op==2){
		dtx(a,n);
	}
	else{
		exit(0);
	}
	return 0;
}
