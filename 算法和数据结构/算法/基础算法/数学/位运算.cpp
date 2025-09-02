#include <iostream>
#include <cstring>
#include <vector>
#include <bitset>
using namespace std;
int main() {
	bitset<32> n;
	int num=21,k=3;
	//运算
	n=num,cout<<n<<endl;//原码
	n=(num>>1),cout<<n<<endl;//去掉(右移)最后一位和num*2^1
	n=(num<<1),cout<<n<<endl;//(左移)最后一位加0和num/2^1
	n=(num|(1<<(k-1))),cout<<n<<endl;//右数第k位是变为1
	n=(num&~(1<<(k-1))),cout<<n<<endl;//右数第k位是变为0
	cout<<((num>>(k-1))&1)<<endl;//右获取右数第k位
	n=(num&((1<<k)-1)),cout<<n<<endl;//截取最后k位
	n=(num&(num+1)),cout<<n<<endl;//把右边连续的1变成0
	n=(num|(num+1)),cout<<n<<endl;//把右起第一个0变成1
	n=(num|(num-1)),cout<<n<<endl;//把右起连续个0变成1
	n=(num&(num-1)),cout<<n<<endl;//把右起连一个1变成0
	n=((num^(num+1))>>1),cout<<n<<endl;//取右边连续的1
	//技巧
	int x=5,y=-5;
	cout<<( ( (x^y) < 0 ) ? "no" : "yes")<<endl;//判断符号相不相同
	cout<<(y^((x^y)&-(x<y)))<<endl;//计算较小值 (useless)
	cout<<(x^((x^y)&-(x<y)))<<endl;//计算较大值 (useless)
	//计算一个数二进制几个一
	int c=x,aws=0;
	for(; c; aws++)c=(c&(c-1));
	cout<<aws;
	return 0;
}

