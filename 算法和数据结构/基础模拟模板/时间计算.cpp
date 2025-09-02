#include <iostream>
#include <vector>
#include <unordered_map>
#include <cstring>
#include <cstdio>
#include <algorithm>
using namespace std;
/*
12:23:09
13:01:03
*/
int main(){
int h1,h2,m1,m2,s1,s2;
scanf("%d:%d:%d",&h1,&m1,&s1);//Ç° 
scanf("%d:%d:%d",&h2,&m2,&s2);//ºó 
int s3=s2-s1,m3=m2-m1,h3=h2-h1;
if(s3<0){s3+=60;m3--;}
if(m3<0){m3+=60;h3--;}
cout<<h3<<":"<<m3<<":"<<s3;
return 0;
}
