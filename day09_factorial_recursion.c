#include <stdio.h>
long long fact(int n){return n<=1?1:n*fact(n-1);}
int main(void){int n;printf("Enter n: ");if(scanf("%d",&n)!=1||n<0)return 0;printf("%d! = %lld\n",n,fact(n));return 0;}
