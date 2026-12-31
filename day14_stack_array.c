#include <stdio.h>
int main(void){int st[5],top=-1;for(int x=10;x<=30;x+=10)st[++top]=x;printf("Popped: ");while(top>=0)printf("%d ",st[top--]);printf("\n");return 0;}
