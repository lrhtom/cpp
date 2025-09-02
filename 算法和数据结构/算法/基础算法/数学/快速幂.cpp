#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
long long q_pow(long long  a, long long  b)//aµÄb´Î·½ 
{
	long long  ans = 1, base = a;
	while(b > 0)
    {
		if(b & 1){
			ans *= base;
		}	
        base *= base;
		b >>= 1;
	}
	return ans;
}
int main(){
long long n,m;
cin>>n>>m;
cout<<q_pow(n,m);
} 
