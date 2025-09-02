//main.cpp
//点击文件-》可以新建类和模板
//如果多线程or循环使用模板文件会可能导致函数不可用 
#include <iostream>
#include <windows.h>
#include "com.hpp"
using namespace std;
int op;
int main()
{
	int a,b;
	cout<<"选择计算方式 1.加 2.减 3.乘 4.除";
	cin>>op;
	cout<<"两个数";
	cin>>a>>b; 
	option(a,b);
	system("pause");
	return 0;
}

