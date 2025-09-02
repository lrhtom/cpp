#include<iostream>
#include<string>
#include<vector>
#include<windows.h>
using namespace std;
int mouth[20]= {0,31,28,31,30,31,30,31,31,30,31,30,31};
int main() {
	int week=0;
	cin>>week;
	for(int i6=2023; i6<=9999; i6++) {
		for(int i=1; i<=12; i++) {
			for(int i2=1; i2<=mouth[i]; i2++) {
				printf("%0.4d-%d-%0.2d-week:%d\n",i6,i,i2,week);//system("cls");
				if(week==7) {week=1;} else {week++;}
				for(int i3=0; i3<=23; i3++) {
					for(int i4=0; i4<=59; i4++) {
						for(int i5=0; i5<=59; i5++) {
							//printf("%0.4d-%d-%0.2d-week:%d %0.2d:%0.2d:%0.2d\n",i6,i,i2,week,i3,i4,i5),system("cls");
						}
					}
				}
			}
		}
	}

	return 0;
}
