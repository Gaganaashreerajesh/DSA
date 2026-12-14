#include <stdio.h>
int main(void) {
    int n,key,lo=0,hi,found=-1;
    printf("Sorted array size: "); if(scanf("%d",&n)!=1 || n<1 || n>10000) return 1;
    int a[n]; for(int i=0;i<n;i++) if(scanf("%d",&a[i])!=1) return 1;
    printf("Value to find: "); if(scanf("%d",&key)!=1) return 1;
    hi=n-1; while(lo<=hi) { int mid=lo+(hi-lo)/2; if(a[mid]==key) {found=mid;break;} if(a[mid]<key) lo=mid+1; else hi=mid-1; }
    if(found>=0) printf("Found at index %d\n",found); else puts("Not found"); return 0;
}
