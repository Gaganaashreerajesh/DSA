#include <stdio.h>
#define CAP 5
int main(void) { int q[CAP],front=0,rear=0,count=0,ch,x; for(;;) {puts("1 Enqueue  2 Dequeue  3 Display  0 Exit");if(scanf("%d",&ch)!=1)return 1;if(!ch)break;if(ch==1){if(count==CAP)puts("Queue full");else{printf("Value: ");if(scanf("%d",&x)!=1)return 1;q[rear]=x;rear=(rear+1)%CAP;count++;}}else if(ch==2){if(!count)puts("Queue empty");else{printf("Removed %d\n",q[front]);front=(front+1)%CAP;count--;}}else if(ch==3){for(int i=0;i<count;i++)printf("%d ",q[(front+i)%CAP]);puts("");}else puts("Invalid choice");}return 0;}
