#include<iostream>
#include <bitset>
using namespace std;
int n;
int print(bitset<10> num){
	for(int i=n-1;i>=0;i--){
		num[i]==1 ? cout<<"Y":cout<<"N";
	}
	cout<<endl;
}
int main()
{
cin>>n;
for(int i=0;i<(1<<n);i++){
	bitset<10> b(i);
	print(b);
}
}

