#include <stdio.h>
int main(void){int a,b;printf("Enter two numbers: ");if(scanf("%d %d",&a,&b)!=2)return 0;while(b){int t=a%b;a=b;b=t;}printf("GCD = %d\n",a);return 0;}
