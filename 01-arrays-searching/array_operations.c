#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX], n, choice, pos, value;
    printf("Number of elements (0-%d): ", MAX); if (scanf("%d", &n)!=1 || n<0 || n>MAX) return 1;
    for (int i=0;i<n;i++) { printf("a[%d] = ",i); if(scanf("%d",&a[i])!=1) return 1; }
    printf("1. Insert  2. Delete\nChoice: "); if(scanf("%d",&choice)!=1) return 1;
    if (choice==1) {
        if(n==MAX) { puts("Array is full."); return 0; }
        printf("Zero-based insertion index and value: "); if(scanf("%d%d",&pos,&value)!=2 || pos<0 || pos>n) { puts("Invalid index."); return 1; }
        for(int i=n;i>pos;i--) a[i]=a[i-1]; a[pos]=value; n++;
    } else if(choice==2) {
        printf("Zero-based deletion index: "); if(scanf("%d",&pos)!=1 || pos<0 || pos>=n) { puts("Invalid index."); return 1; }
        for(int i=pos;i<n-1;i++) a[i]=a[i+1]; n--;
    } else { puts("Unknown choice."); return 1; }
    printf("Result:"); for(int i=0;i<n;i++) printf(" %d",a[i]); puts(""); return 0;
}
