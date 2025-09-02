#include<iostream>
#include<algorithm>
using namespace std;
string f_2jj(unsigned long long int n,int num1){
unsigned long long int num;
string s;
while(n!=0){
	num=n%num1;
	if(num>9){
	s+=char(num+55);	
}
else{
s+=char(num+'0');	
} 
	n-=num;
	n/=num1;
}
reverse(s.begin(),s.end());	
return s;
}
int main(){
unsigned long long int n,n1,num,num1;
cout<<"输入一个10进制数字"<<endl; 
cin>>n;
 cout<<"输入一个目标进制数字"<<endl; 
cin>>num;
cout<<f_2jj(n,num);
}
