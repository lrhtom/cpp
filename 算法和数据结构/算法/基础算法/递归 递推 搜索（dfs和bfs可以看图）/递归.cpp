#include <iostream>
using namespace std;
long long int cnt=0;
void func(long long int x,long long int c,int j){
	if(x>0){
		for(int i=0;i<c;i++){
			cnt++;
				if(j==1){
				for(int i2=0;i2<x;i2++){cout<<">";}
				cout<<x;
				cout<<endl;	
				}
        	func(x-1,c,j);
    	}	
	}
	else{
		return ;
	}
}
int main()
{
long long int n,m,j;
cout<<"嵌套几次循环"<<endl; 
cin>>n;
cout<<"一次循环几次 "<<endl; 
cin>>m;
cout<<"是否打印全程 1：是"<<endl; 
cin>>j;
func(n,m,j);
cout<<endl<<cnt;
return 0;
}
