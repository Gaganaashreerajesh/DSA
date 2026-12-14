#include <stdio.h>
#include <stdlib.h>
typedef struct Node {int value;struct Node *prev,*next;} Node;
int main(void){Node*head=NULL,*tail=NULL;int n,x;printf("How many values? ");if(scanf("%d",&n)!=1||n<0||n>10000)return 1;for(int i=0;i<n;i++){if(scanf("%d",&x)!=1)return 1;Node*p=malloc(sizeof *p);if(!p)return 1;p->value=x;p->prev=tail;p->next=NULL;if(tail)tail->next=p;else head=p;tail=p;}puts("Forward:");for(Node*p=head;p;p=p->next)printf("%d ",p->value);puts("\nBackward:");for(Node*p=tail;p;p=p->prev)printf("%d ",p->value);puts("");while(head){Node*t=head;head=head->next;free(t);}return 0;}
