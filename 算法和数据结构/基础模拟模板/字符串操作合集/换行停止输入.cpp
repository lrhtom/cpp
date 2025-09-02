#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;
int main()
{
int a[10001];
long long int n=0;
long long int num=0;
long long int num1;
	while(cin>>num1){
    	a[n++] = num1;
    	char ch = getchar();
    	if(ch == '\n')
    		break;
    }
for(int i=0;i<n;i++){
	cout<<a[i]<<endl;
}	
return 0;
} 
