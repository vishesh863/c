#include <stdio.h>
int main(void){int a[]={4,8,15,16,23,42},n=6,key;printf("Enter key: ");if(scanf("%d",&key)!=1)return 0;for(int i=0;i<n;i++)if(a[i]==key){printf("Found at index %d\n",i);return 0;}printf("Not found\n");return 0;}
