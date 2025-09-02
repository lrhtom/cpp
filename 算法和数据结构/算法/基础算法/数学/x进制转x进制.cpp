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
long long int x,num=0,n;
cin>>x;
string s;
cin>>s>>n;
if(x>10){
	for(int i=0;i<s.size();i++){
		if(s[i]>'9'){
			int num1=1;
			for(int i2=0;i2<s.size()-i-1;i2++){
			num1*=x;
			}
			num+=(s[i]-'A'+10)*num1;
		}
		else{
		int num1=1;	
		for(int i2=0;i2<s.size()-i-1;i2++){
			num1*=x;
			}
		num+=(s[i]-'0')*num1;
		}
	}
}
else if(x==10){num=stoi(s);}
else if(x<10){
	for(int i=0;i<s.size();i++){
		int num1=1;	
		for(int i2=0;i2<s.size()-i-1;i2++){
			num1*=x;
			}
		num+=(s[i]-'0')*num1;
	}	
}
cout<<f_2jj(num,n);
	 return 0;
	 
}
