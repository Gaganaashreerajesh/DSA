#include <stdio.h>
#define MAX 100
int main(void) { int s[MAX],top=-1,ch,x; for(;;) { puts("1 Push  2 Pop  3 Display  0 Exit"); if(scanf("%d",&ch)!=1) return 1; if(ch==0) break; if(ch==1) {if(top==MAX-1) puts("Overflow"); else {printf("Value: ");if(scanf("%d",&x)!=1)return 1;s[++top]=x;}} else if(ch==2) {if(top<0) puts("Underflow"); else printf("Popped %d\n",s[top--]);} else if(ch==3) {for(int i=top;i>=0;i--) printf("%d ",s[i]);puts("");} else puts("Invalid choice"); } return 0; }
