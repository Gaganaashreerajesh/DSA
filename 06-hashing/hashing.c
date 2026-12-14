#include <stdio.h>
#define SIZE 11
#define EMPTY -1
int main(void){int table[SIZE],n,x;for(int i=0;i<SIZE;i++)table[i]=EMPTY;printf("Number of non-negative keys (max %d): ",SIZE);if(scanf("%d",&n)!=1||n<0||n>SIZE)return 1;for(int i=0;i<n;i++){printf("Key: ");if(scanf("%d",&x)!=1||x<0)return 1;int index=x%SIZE,probes=0;while(table[index]!=EMPTY&&probes<SIZE){index=(index+1)%SIZE;probes++;}if(probes==SIZE)puts("Table full; key skipped");else table[index]=x;}puts("Index : Key");for(int i=0;i<SIZE;i++)if(table[i]!=EMPTY)printf("%5d : %d\n",i,table[i]);return 0;}
