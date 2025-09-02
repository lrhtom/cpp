#include <iostream>
#include <cstdio>
using namespace std;//c”Ô—‘ Èp86 
int main(){
int c1=1,c2=1,c3=1;
while(c1<=100){
	while(c2<=100){
		while(c3<=100){
			{
		if((5*c1+3*c2+c3/3==100)&&(c3+c2+c1==100)&&c3%3==0) 
		{
			printf("%d %d %d\n",c1,c2,c3); 
		} 
		} 
	c3++; 
}
c3=1; 
	c2++; 
}
c2=1;
	c1++; 
}
} 

