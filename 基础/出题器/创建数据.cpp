#include <iostream>
#include <cstdio>
#include <ctime>
#include <cstdlib>
#define pii pair<char, int>
#define int long long
using namespace std;
int a[200010], a1[200010];
int num1=100000, num2=100000;
signed main() {
	srand(time(NULL));
FILE *output_file = freopen("input.in", "w", stdout);
int n=rand()%(num2-num1+1)+num1,d=rand()%(num2-num1+1)+num1;
cout<<n<<" "<<d<<endl;
for(int i=1;i<n;i++){
	cout<<(rand()%(100000-1+1)+1);
	/*
	1
	0
	(rand()%(100000-1+1)+1)
	*/
	if(i<n-1){
		cout<<" ";
	}
}
cout<<endl;
for(int i=1;i<=n;i++){
	cout<<(rand()%(100000-1+1)+1);
	if(i<n){
		cout<<" ";
	}
}
freopen("CON", "w", stdout);
return 0;
}

