#include <malloc.h> //线性链表 
#include<stdio.h>//基础 
//线性链表 
struct a1
{
      int a,x,y;         
      struct a1 *z1;//定义指针域  （尾 
};
struct a1 *z;//自定义指针 （头 
int main()
{
struct  a1 *q;
q=(struct a1 *)malloc(sizeof(struct a1)); 
z=q;
q->a=1,q->x=1,q->y=1;
z->z1=NULL;
q=z;
printf("%d %d %d",q->a,q->y,q->x);
}

