#include<iostream>
#include<cstdio>
using namespace std;
int exchage(int times,int mode);
int exchage(int times,int mode){
int i=0,i2,i3,iz[times-1],itemp,count1=0,count2=0;
for(i=0;i<times;i++)
{
	printf("输入数字%d:",i+1);
	scanf("%d",&iz[i]);
}
switch(mode)
{
case 1:
{
for(i=0;i<times-1;i++){
	for(i2=times-1;i2>i;i2--){
		if(iz[i2]<iz[i2-1]){
		itemp=iz[i2];
  		iz[i2]=iz[i2-1];
  		iz[i2-1]=itemp;
  		count1++;
		count2++; 
		}
		else{
		 count1++;	
	}
}
printf("\n");
for(i3=0;i3<=times-1;i3++)
{
printf("%d\t",iz[i3]);
}
printf("\n运行次数:%d\t排列次数:%d",count1,count2);
}
break;	
}
case 2:
{
for(i=1;i<=times-1;i++){
	for(i2=times-1;i2>=i;i2--){
		if(iz[i2]>iz[i2-1]){
		itemp=iz[i2];
  		iz[i2]=iz[i2-1];
  		iz[i2-1]=itemp;
  		count1++;
		count2++; 
		}
		else{
		 count1++;	
	}
}
printf("\n");
for(i3=0;i3<=times-1;i3++)
{
printf("%d\t",iz[i3]);
}
printf("\n运行次数:%d\t排列次数:%d",count1,count2);
}
break;	
}
default:
{
printf("unkown");
break;
}	
}
} 
int main()
{
int i,iz[10],i2,imax,itimes,second,mod;
itimes=7,second=0;
printf("输入次数和输入模式 1冒泡小大/2冒泡大小：");
scanf("%d%d",&itimes,&mod);
exchage(itimes,mod);
system("pause"); 
}
