#include<iostream>
using namespace std;
int main()
{
int s2=0; 
int h1,m1,s1,h,m,s;char c;
cout<<"输入两个时间，第一个早一点，第二个晚一点 格式：10:14:10(时 分 秒)：\n";
cin>>h>>c>>m>>c>>s;
cin>>h1>>c>>m1>>c>>s1;
while(1){
	if(h==h1&&m==m1&&s==s1){break;}
	s++;s2++;
	if(s==60){s=0;m++;}
	if(m==60){m=0;h++;}
}
cout<<s2<<"s";
	return 0;
} 

