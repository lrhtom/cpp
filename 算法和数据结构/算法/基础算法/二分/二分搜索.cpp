#include <windows.h>
#include <iostream>
#include <cmath>
#include<algorithm>
#include<ctime>
using namespace std;
int main() {
	srand((int)time(NULL));
	int n=0;
	cout<<"hou much:";
	cin>>n;
	int a[n];
	for(int i=0; i<n; i++) {
		a[i]=rand() % 1000 + 1;
	}
	sort(a,a+n);
	for(int i=0; i<n; i++) {
		cout<<a[i]<<endl;
	}
	cout<<"number（数字大小不是第几项）";
	int mb=0;
	cin>>mb;
	int mid=n/2;
	int l=0;
	int r=n-1;
	int times=0;
//二分查找
	while(l<=r) {
		cout<<"次数："<<times<<" 小边界："<<l<<" 大边界："<<r<<" 中间临界值："<<mid<<" 搜索值"<<a[mid]<<endl<<"搜索失败"<<endl;
		times++;
		mid=l+(r-l)/2;//中间值
		if(mb==a[mid]) {
			cout<<"次数："<<times<<" 小边界："<<l<<" 大边界："<<r<<" 中间临界值："<<mid<<" 搜索值"<<a[mid]<<endl<<"搜索成功";
			exit(0);
		} else if(mb>a[mid]) {
			cout<<"搜索值小了，小边界变大"<<endl<<endl;
			l=mid+1;
		} else {
			cout<<"搜索值大了，大边界变小"<<endl<<endl;
			r=mid-1;
		}
	}
	cout<<"无数据";
}
