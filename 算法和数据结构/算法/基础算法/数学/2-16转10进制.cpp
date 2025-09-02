#include<iostream>
#include<algorithm>
using namespace std;
int main(){
long long int x,num=0;
cin>>x;
string s;
cin>>s;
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
else if(x==10){
	cout<<s;
}
else if(x<10){
	for(int i=0;i<s.size();i++){
		int num1=1;	
		for(int i2=0;i2<s.size()-i-1;i2++){
			num1*=x;
			}
		num+=(s[i]-'0')*num1;
	}	
}
cout<<num;
	 return 0;
	 
}
