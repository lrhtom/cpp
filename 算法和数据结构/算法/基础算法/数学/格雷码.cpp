#include<iostream>
#include<bitset>
using namespace std;
int g(int n) { return n ^ (n >> 1); } 
int main(){
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		bitset<4> bs;
		bs=g(i);
	cout<<bs<<endl;
			
	}

	return 0;
}


/*Лђеп 
#include<iostream>
int n;
unsigned long long k;
int main(){
   	std::cin>>n>>k;
    k^=k>>1;
    while(~--n)std::cout<<(k>>n&1);
}
