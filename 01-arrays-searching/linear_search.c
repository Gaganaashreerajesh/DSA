#include <stdio.h>
int main(void) {
    int n, key, found=-1;
    printf("Array size: "); if(scanf("%d",&n)!=1 || n<1 || n>10000) return 1;
    int a[n]; for(int i=0;i<n;i++) if(scanf("%d",&a[i])!=1) return 1;
    printf("Value to find: "); if(scanf("%d",&key)!=1) return 1;
    for(int i=0;i<n;i++) if(a[i]==key) { found=i; break; }
    if(found>=0) printf("Found at index %d\n",found); else puts("Not found");
    return 0;
}
