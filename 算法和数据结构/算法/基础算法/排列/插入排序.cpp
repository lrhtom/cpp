#include<iostream>
#include<algorithm>
#include<vector>
#include<windows.h>
#include<ctime>
using namespace std;
int main()
{
srand((int)time(NULL));	
unsigned long long int n,awn,as=0,num=0;
cin>>n;
vector<long long int> a;
for(int i=0;i<n;i++)
{
	num=rand() % 10000 + 0;
	cout<<num<<endl;
	if(i==0){
		a.push_back(num);
	}
	else if(i==1){
		if(a[0]<num){
			a.push_back(num);
		}
		else if(a[0]>=num){
			a.insert(a.begin(),1,num);
		}
	}
	else{
		for(int i2=i-1;i2>=1;i2--){
			if(num<=a[i2]&&num>a[i2-1]){
				a.insert(a.begin()+i2,1,num);
				break;
			}
			else if(num>=a[i-1]){
				a.push_back(num);
				break;
			}
			else if(num<=a[0]){
			a.insert(a.begin(),1,num);
			break;
			}
		}
	}
}
cout<<endl;
for(int i=0;i<n;i++){
	cout<<a[i]<<endl;
}
return 0;
} 
