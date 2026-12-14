#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int key;struct Node*l,*r;}Node;
Node*insert(Node*t,int x){if(!t){Node*n=malloc(sizeof *n);if(!n)return NULL;n->key=x;n->l=n->r=NULL;return n;}if(x<t->key)t->l=insert(t->l,x);else if(x>t->key)t->r=insert(t->r,x);return t;}
void inorder(Node*t){if(t){inorder(t->l);printf("%d ",t->key);inorder(t->r);}}
void release(Node*t){if(t){release(t->l);release(t->r);free(t);}}
int main(void){Node*root=NULL;int n,x;printf("Number of keys: ");if(scanf("%d",&n)!=1||n<0||n>10000)return 1;for(int i=0;i<n;i++){if(scanf("%d",&x)!=1)return 1;root=insert(root,x); }printf("Inorder traversal: ");inorder(root);puts("");release(root);return 0;}
