#include <stdio.h>
int main(void) {
    int n, choice; printf("Number of values: "); if(scanf("%d",&n)!=1 || n<1 || n>10000) return 1;
    int a[n]; for(int i=0;i<n;i++) if(scanf("%d",&a[i])!=1) return 1;
    puts("1 Bubble  2 Selection  3 Insertion"); if(scanf("%d",&choice)!=1) return 1;
    if(choice==1) { for(int i=0;i<n-1;i++) for(int j=0;j<n-1-i;j++) if(a[j]>a[j+1]) {int t=a[j];a[j]=a[j+1];a[j+1]=t;} }
    else if(choice==2) { for(int i=0;i<n-1;i++) {int m=i;for(int j=i+1;j<n;j++) if(a[j]<a[m]) m=j;int t=a[i];a[i]=a[m];a[m]=t;} }
    else if(choice==3) { for(int i=1;i<n;i++) {int x=a[i],j=i-1;while(j>=0&&a[j]>x){a[j+1]=a[j];j--;}a[j+1]=x;} }
    else {puts("Invalid choice");return 1;}
    for(int i=0;i<n;i++) printf("%d%c",a[i],i==n-1?'\n':' '); return 0;
}
