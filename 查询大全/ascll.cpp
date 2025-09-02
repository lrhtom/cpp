#include <iostream>
#include <windows.h>
using namespace std;
int main( )
{
    char s;
	for(int a=32;a<129;a=a+1)
	{   
	    if(a%4 == 0)
		{
			cout<<endl;
		}
	    s=a;
		cout<<a<<"¶ÔÓ¦"<<s<<" ";
	}
	system("pause");
}
