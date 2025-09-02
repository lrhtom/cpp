#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int w(int a){
	vector<int> hqw;
	while(1){
		hqw.push_back(a%10); 
		cout<<hqw.back()<<endl;
		if(a>=9){
		a/=10;	
		}
		else{
		break;	
		}
	}	
}
int main()
{
long long int n,tj;
cin>>n;
w(n);//可以获取位数 
  return 0;
}
